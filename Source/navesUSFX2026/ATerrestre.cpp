// Fill out your copyright notice in the Description page of Project Settings.


#include "ATerrestre.h"

AATerrestre::AATerrestre()
{
	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	SetVelocidadMovimientoAmigo(120.0f);

}
void AATerrestre::Caminar(float DeltaTime)
{
	/*
	AATerrestre::Caminar(DeltaTime);
	// generar destino aleatorio
	if (FVector::Dist(Pos, DestinoActual) < 50.0f)
	{
		DestinoActual = FVector(
			FMath::FRandRange(GetWorldLimitesMin().X, GetWorldLimitesMax().X),
			FMath::FRandRange(GetWorldLimitesMin().Y, GetWorldLimitesMax().Y),
			FMath::FRandRange(GetWorldLimitesMin().Z, GetWorldLimitesMax().Z)
		);
	}

	FVector Dir = (DestinoActual - Pos).GetSafeNormal();

	Pos += Dir * GetVelocidadMovimientoAmigo() * DeltaTime;

	SetActorLocation(Pos);*/
}
