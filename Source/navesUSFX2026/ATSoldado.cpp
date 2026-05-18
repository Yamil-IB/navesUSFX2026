// Fill out your copyright notice in the Description page of Project Settings.


#include "ATSoldado.h"
#include "Components/StaticMeshComponent.h"
#include "UObject/ConstructorHelpers.h"

AATSoldado::AATSoldado()
{
	mallaAmigo = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaAmigoSoldado"));
	RootComponent = mallaAmigo;
	static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAmigoAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_NarrowCapsule.Shape_NarrowCapsule'"));
	if (MallaAmigoAsset.Succeeded())
	{
		mallaAmigo->SetStaticMesh(MallaAmigoAsset.Object);
	}

	//SetVelocidad(120.0f);

	TiempoCambioDireccion = 5.0f;
	TiempoAcumulado = 0.0f;

	DireccionActual = FVector::ZeroVector;

	AlturaSuelo = 100.0f;

	//  DEFINIR MAPA
	//LimiteMin = FVector(-1000, -1000, 0);
	//LimiteMax = FVector(1000, 1000, 0);

	// Ajustes específicos del drone
	SetVelocidadMovimientoAmigo(250.0f);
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
