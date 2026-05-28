// Fill out your copyright notice in the Description page of Project Settings.


#include "AAereoDron.h"
#include "Components/StaticMeshComponent.h"
#include "UObject/ConstructorHelpers.h"
#include "Kismet/GameplayStatics.h"

AAAereoDron::AAAereoDron()
{
	mallaAmigo = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaAmigoDron"));
	RootComponent = mallaAmigo;
	static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAmigoAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Torus.Shape_Torus'"));
	if (MallaAmigoAsset.Succeeded())
	{
		mallaAmigo->SetStaticMesh(MallaAmigoAsset.Object);
	}

	// Ajustes específicos del drone
	SetVelocidadMovimientoAmigo(500.0f);
}

void AAAereoDron::Volar(float DeltaTime)
{
	APawn* Player =
		UGameplayStatics::GetPlayerPawn(GetWorld(), 0);

	if (!Player) return;

	FVector PosActual = GetActorLocation();
	FVector PosJugador = Player->GetActorLocation();

	// DISTANCIA ACTUAL
	float Distancia =
		FVector::Dist(PosActual, PosJugador);

	// DISTANCIA DESEADA
	float DistanciaIdeal = 400.0f;

	FVector Direccion = FVector::ZeroVector;

	// SI ESTÁ LEJOS ACERCARSE
	if (Distancia > DistanciaIdeal + 50.0f)
	{
		Direccion =
			(PosJugador - PosActual).GetSafeNormal();
	}

	// SI ESTÁ MUY CERCA ALEJARSE
	else if (Distancia < DistanciaIdeal - 50.0f)
	{
		Direccion =
			(PosActual - PosJugador).GetSafeNormal();
	}

	// MOVIMIENTO
	PosActual +=
		Direccion *
		GetVelocidadMovimientoAmigo() *
		DeltaTime;

	// ALTURA CONSTANTE
	float AlturaBase = 300.0f;

	PosActual.Z =
		AlturaBase +
		FMath::Sin(GetWorld()->TimeSeconds * 2.0f)
		* 50.0f;

	SetActorLocation(PosActual);
	// sobre el jugador
	/*
	APawn* Player = UGameplayStatics::GetPlayerPawn(GetWorld(), 0);

	if (!Player) return;

	FVector PosActual = GetActorLocation();
	FVector Objetivo = Player->GetActorLocation();

	//  Dirección hacia el jugador
	FVector Direccion = (Objetivo - PosActual).GetSafeNormal();

	//  Movimiento
	PosActual += Direccion * GetVelocidadMovimientoAmigo() * DeltaTime;

	//  Altura constante (vuelo)
	float AlturaBase = 300.0f;
	PosActual.Z = AlturaBase + FMath::Sin(GetWorld()->TimeSeconds) * 50.0f;

	SetActorLocation(PosActual);
	*/
}