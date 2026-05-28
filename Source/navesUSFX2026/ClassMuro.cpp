// Fill out your copyright notice in the Description page of Project Settings.


#include "ClassMuro.h"

// Sets default values
AClassMuro::AClassMuro()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AClassMuro::BeginPlay()
{
	Super::BeginPlay();

	Movimiento(0.0f);
	Duracion(0.0f);
	
}

// Called every frame
void AClassMuro::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}
void AClassMuro::Movimiento(float DeltaTime)
{

}
void AClassMuro::Duracion(float DeltaTime)
{

}

