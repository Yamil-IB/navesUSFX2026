// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ClassFacade.generated.h"

class AAAereoDron;
class AATSoldado; 
class APublisherEnemigos;

UCLASS()
class NAVESUSFX2026_API AClassFacade : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AClassFacade();

public:
	void CrearDrones();
	void CrearSoldados();
private:
	int32 CantidadDrones;
	int32 CantidadSoldados;

	TArray< AAAereoDron* > Drones;
	TArray< AATSoldado* > Soldados;


public:
	APublisherEnemigos* Publisher; // Referencia al Publisher para que los soldados puedan suscribirse

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
	//Publisher = GetWorld()->SpawnActor<APublisherEnemigos>(FVector::ZeroVector, FRotator::ZeroRotator); // Crear el Publisher en el mundo

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
