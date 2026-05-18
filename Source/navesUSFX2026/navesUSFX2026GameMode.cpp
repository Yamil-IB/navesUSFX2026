// Copyright Epic Games, Inc. All Rights Reserved.

#include "navesUSFX2026GameMode.h"
#include "navesUSFX2026Pawn.h"
//#include "ClassFacade.h"

AnavesUSFX2026GameMode::AnavesUSFX2026GameMode()
{
	// set default pawn class to our character class
	DefaultPawnClass = AnavesUSFX2026Pawn::StaticClass();

	PrimaryActorTick.bCanEverTick = true;
}

void AnavesUSFX2026GameMode::BeginPlay()
{
	Super::BeginPlay();
	// Crear la fachada y llamar a sus métodos para crear los drones y soldados
	//Facade = GetWorld()->SpawnActor<AClassFacade>();
	//MiFacade->CrearDrones();
	//MiFacade->CrearSoldados();


	// SpawnActor crea un actor dinámicamente en el mundo
	MiFacade =GetWorld()->SpawnActor<AClassFacade>(AClassFacade::StaticClass(),FVector::ZeroVector,FRotator::ZeroRotator);

	// VERIFICAR

	if (MiFacade) // si la fachada fue creada
	{
		MiFacade->CrearDrones(); //llamamos al metodo facade para crear los drones
		MiFacade->CrearSoldados(); //llamamos al metodo facade para crear los soldados

		GEngine->AddOnScreenDebugMessage(
			-1,
			5.f,
			FColor::Green,
			TEXT("Facade creada")
		);
	}
	else
	{
		GEngine->AddOnScreenDebugMessage(
			-1,
			5.f,
			FColor::Red,
			TEXT("ERROR: Facade es NULL")
		);
	}
}

void AnavesUSFX2026GameMode::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

