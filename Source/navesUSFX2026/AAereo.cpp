// Fill out your copyright notice in the Description page of Project Settings.


#include "AAereo.h"

AAAereo::AAAereo()
{
	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
}
void AAAereo::Volar(float DeltaTime)
{
	AClassAmigo::Volar(DeltaTime);

	//Mantener altura tipo vuelo
	FVector Pos = GetActorLocation();
	Pos.Z = 300.0f + FMath::Sin(GetWorld()->TimeSeconds) * 50.0f;

	SetActorLocation(Pos);
}