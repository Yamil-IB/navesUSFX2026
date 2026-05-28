// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ClassAmigo.generated.h"
class UEstaticoMeshComponent;
UCLASS()
class NAVESUSFX2026_API AClassAmigo : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AClassAmigo();

	UStaticMeshComponent* mallaAmigo;

private:
	FVector WorldLimitesMin = FVector(-1500, -1500, 0);
	FVector WorldLimitesMax = FVector(1500, 1500, 500);
	float VelocidadMovimientoAmigo;

public:

	// GETTERS / SETTERS
	float GetVelocidadMovimientoAmigo() const;
	void SetVelocidadMovimientoAmigo(float NuevaVelocidad);

	FVector GetWorldLimitesMin() const { return WorldLimitesMin; }
	FVector GetWorldLimitesMax() const { return WorldLimitesMax; }
	void SetWorldLimitesMin(FVector NuevoLimiteMin) { WorldLimitesMin = NuevoLimiteMin; }
	void SetWorldLimitesMax(FVector NuevoLimiteMax) { WorldLimitesMax = NuevoLimiteMax; }

	virtual void Volar(float DeltaTime); // metodo Polimorfico
	virtual void Caminar(float DeltaTime); // metodo Polimorfico
	virtual void Disparar(float DeltaTime); // metodo Polimorfico

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
