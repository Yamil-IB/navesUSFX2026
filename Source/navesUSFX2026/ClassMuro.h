// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ClassMuro.generated.h"
class UStaticMeshComponent;
UCLASS()
class NAVESUSFX2026_API AClassMuro : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AClassMuro();
	
	UStaticMeshComponent* MallaMuro;
public:
	float Alto=100.0f;
	float Ancho=100.0f;
	float Profundidad = 100.0f;

private:
	float TiempoSpawn = 15.0f;

	float GetTiempoSpawn() { return TiempoSpawn; }
	void SetTiempoSpawn(float NuevoTiempo) { TiempoSpawn = NuevoTiempo; }

	virtual void Movimiento(float DeltaTime);
	virtual void Duracion(float DeltaTime);

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
