// Fill out your copyright notice in the Description page of Project Settings.


#include "ClassFacade.h"
#include "AAereoDron.h"
#include "ATSoldado.h"

// Sets default values
AClassFacade::AClassFacade()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	CantidadDrones = 5;
	CantidadSoldados = 10;

}

// Called when the game starts or when spawned
void AClassFacade::BeginPlay()
{
	Super::BeginPlay();

	CrearDrones();
	CrearSoldados();
	
}

// Called every frame
void AClassFacade::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}
void AClassFacade::CrearDrones()
{
    // CREAR DRONES
    for (int32 i = 0; i < CantidadDrones; i++)
    {
        FVector Posicion(
            FMath::RandRange(-2000, 2000),
            FMath::RandRange(-2000, 2000),
            500.f
        );

        AAAereoDron* Dron =
            GetWorld()->SpawnActor<AAAereoDron>(Posicion,FRotator::ZeroRotator);

        if (Dron)
        {
            Drones.Add(Dron);
        }
    }

}
void AClassFacade::CrearSoldados()
{
    // CREAR ZOMBIES
    for (int32 i = 0; i < CantidadSoldados; i++)  
    {
        FVector Posicion(
            FMath::RandRange(-2000, 2000),
            FMath::RandRange(-2000, 2000),
            100.f
        );

        AATSoldado* Soldado = GetWorld()->SpawnActor<AATSoldado>(Posicion, FRotator::ZeroRotator);
        /*
        ATSoldado* Soldado =
            GetWorld()->SpawnActor<ATSoldado>(
                ATSoldado::StaticClass(),
                Posicion,
                FRotator::ZeroRotator
            );*/

        if (Soldado)
        {
            Soldados.Add(Soldado);
        }
    }
}
