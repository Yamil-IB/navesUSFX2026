// Fill out your copyright notice in the Description page of Project Settings.


#include "ATSoldado.h"
#include "Components/StaticMeshComponent.h"
#include "UObject/ConstructorHelpers.h"
#include "ProyectilSoldado.h"
#include "TimerManager.h"
#include "Kismet/GameplayStatics.h"

AATSoldado::AATSoldado()
{
	mallaAmigo = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaAmigoSoldado"));
	RootComponent = mallaAmigo;
	static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAmigoAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_NarrowCapsule.Shape_NarrowCapsule'"));
	if (MallaAmigoAsset.Succeeded())
	{
		mallaAmigo->SetStaticMesh(MallaAmigoAsset.Object);
	}

	TiempoCambioDireccion = 5.0f;
	TiempoAcumulado = 0.0f;
	DireccionActual = FVector::ZeroVector;
	AlturaSuelo = 100.0f;
	SetVelocidadMovimientoAmigo(150.0f);

	// DISPARO
	bPuedeDisparar = true;
	FireRate = 1.5f;
	GunOffset = FVector(120, 0, 0);
	ClaseProyectil = AProyectilSoldado::StaticClass();

	bJugadorDetectado = false;

}

void AATSoldado::Caminar(float DeltaTime)
{
	FVector Pos = GetActorLocation();

	// mantener en el suelo
	Pos.Z = AlturaSuelo;

	// tiempo
	TiempoAcumulado += DeltaTime;

	// cambiar dirección cada 5 seg
	if (TiempoAcumulado >= TiempoCambioDireccion || DireccionActual.IsZero())
	{
		DireccionActual = FVector(
			FMath::FRandRange(-1, 1),
			FMath::FRandRange(-1, 1),
			0
		).GetSafeNormal();

		TiempoAcumulado = 0.0f;
	}

	// mover
	Pos += DireccionActual * GetVelocidadMovimientoAmigo() * DeltaTime;

	// CONTROL DE LIMITES (CLAVE)
	bool bFuera = false;

	if (Pos.X < GetWorldLimitesMin().X || Pos.X > GetWorldLimitesMax().X)
	{
		DireccionActual.X *= -1; // rebote
		bFuera = true;
	}

	if (Pos.Y < GetWorldLimitesMin().Y || Pos.Y > GetWorldLimitesMax().Y)
	{
		DireccionActual.Y *= -1; // rebote
		bFuera = true;
	}

	// si choca con borde, corrige posición
	if (bFuera)
	{
		Pos.X = FMath::Clamp(Pos.X, GetWorldLimitesMin().X, GetWorldLimitesMax().X);
		Pos.Y = FMath::Clamp(Pos.Y, GetWorldLimitesMin().Y, GetWorldLimitesMax().Y);
	}

	// asegurar altura
	Pos.Z = AlturaSuelo;

	SetActorLocation(Pos);
}

void AATSoldado::Disparar(float Deltatime)
{
	if (!bPuedeDisparar) return;

	APawn* Player =
		UGameplayStatics::GetPlayerPawn(
			GetWorld(),
			0
		);

	if (!Player) return;

	FVector PosJugador =
		Player->GetActorLocation();

	FVector PosActual =
		GetActorLocation();

	// DISTANCIA

	float Distancia =
		FVector::Dist(
			PosActual,
			PosJugador
		);

	// SOLO DISPARA CERCA
	if (Distancia > 1200.0f)
	{
		return;
	}

	// DIRECCIÓN
	FVector Direccion =
		(PosJugador - PosActual)
		.GetSafeNormal();

	FRotator Rotacion =
		Direccion.Rotation();

	// SPAWN
	FVector SpawnLocation =
		PosActual +
		Rotacion.RotateVector(GunOffset);

	UWorld* World = GetWorld();

	if (World)
	{
		World->SpawnActor<AProyectilSoldado>(
			ClaseProyectil,
			SpawnLocation,
			Rotacion
		);
	}
	// COOLDOWN
	bPuedeDisparar = false;

	GetWorld()->GetTimerManager().SetTimer(
		TimerHandle_Disparo,
		this,
		&AATSoldado::ResetDisparo,
		FireRate
	);
}
void AATSoldado::ResetDisparo()
{
	bPuedeDisparar = true;
}
// OBSERVER
void AATSoldado::RecibirAlerta(FVector NuevaPosicionJugador)
{
	bPerseguirJugador = true;
	bJugadorDetectado = true;
	ObjetivoJugador = PosicionJugador;
	GEngine->AddOnScreenDebugMessage(-1, 2.f, FColor::Red, TEXT("Jugador detectado"));

	PosicionJugador = NuevaPosicionJugador;
	GEngine->AddOnScreenDebugMessage(-1,1.f,FColor::Red,TEXT("Persiguiendo jugador")
	);
}

void AATSoldado::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	// SI EL JUGADOR FUE DETECTADO

	if (bPerseguirJugador)
	{
		// POSICION ACTUAL

		FVector PosicionActual =
			GetActorLocation();

		// DIRECCION HACIA EL JUGADOR

		FVector Direccion =
			(PosicionJugador - PosicionActual)
			.GetSafeNormal();

		// NUEVA POSICION

		PosicionActual +=
			Direccion *
			GetVelocidadMovimientoAmigo() * DeltaTime;

		// MOVER SOLDADO

		SetActorLocation(
			PosicionActual
		);
	};
	/*
	if (bJugadorDetectado)
	{
		// MOVERSE HACIA EL JUGADOR
		FVector PosicionActual =GetActorLocation();
		FVector Direccion =(ObjetivoJugador - PosicionActual).GetSafeNormal();
		PosicionActual += Direccion * 300.f * DeltaTime;
		SetActorLocation(PosicionActual);

		Disparar(DeltaTime);
	}
	*/
}