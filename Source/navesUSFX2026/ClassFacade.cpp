// Fill out your copyright notice in the Description page of Project Settings.


#include "ClassFacade.h"
#include "AAereoDron.h"
#include "ATSoldado.h"
#include "PublisherEnemigos.h"
#include "Kismet/GameplayStatics.h"

// Sets default values
AClassFacade::AClassFacade()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	CantidadDrones = 1;
	CantidadSoldados = 5;

}

// Called when the game starts or when spawned
void AClassFacade::BeginPlay()
{
	Super::BeginPlay();

    Publisher = GetWorld()->SpawnActor<APublisherEnemigos>(FVector::ZeroVector, FRotator::ZeroRotator);

	CrearDrones();
	CrearSoldados();
	
}

// Called every frame
void AClassFacade::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
    
	APawn* Jugador = UGameplayStatics::GetPlayerPawn(GetWorld(), 0);// Obtener la referencia al jugador

	if (!Jugador) return; // Verificar que el jugador exista
    FVector PosicionJugador =Jugador->GetActorLocation();

    // RECORRER SOLDADOS

    for (AATSoldado* Soldado : Soldados)
    {
        if (Soldado)
        {
            float Distancia = FVector::Distance(PosicionJugador,Soldado->GetActorLocation());

            // SI EL JUGADOR ESTA CERCA
            if (Distancia <= 500.f)
            {
                // NOTIFICAR OBSERVER
                Publisher->Notificar(PosicionJugador);
            }
        }
    }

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
	
    for (int32 i = 0; i < CantidadSoldados; i++)  
    {
        FVector Posicion(
            FMath::RandRange(-2000, 2000),
            FMath::RandRange(-2000, 2000),
            100.f
        );

        AATSoldado* Soldado = GetWorld()->SpawnActor<AATSoldado>(Posicion, FRotator::ZeroRotator);

        if (Soldado)
        {
            Soldados.Add(Soldado);

            Publisher->Suscribir(Soldado); // Suscribir los soldados al Publisher para que puedan recibir alertas
        }
    }
}
