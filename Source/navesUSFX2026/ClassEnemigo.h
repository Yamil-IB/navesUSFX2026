// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ClassEnemigo.generated.h"
class UStaticMeshComponent;
UCLASS()
class NAVESUSFX2026_API AClassEnemigo : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AClassEnemigo();
	UStaticMeshComponent* mallaEnemigo;
public:
	virtual void Volar(float DeltaTime);
	virtual void Patrullar(float DeltaTime);
	virtual void Atacar(float DeltaTime);
	virtual void Disparar(float DeltaTime);
	virtual void RecibirDanio(float DeltaTime);
protected:
	float VidaEnemigo;
	//float VelocidadMovimiento;
	float Danio;

private:
	FVector WorldLimitesMin = FVector(-1000, -1000, 0);
	FVector WorldLimitesMax = FVector(1000, 1000, 500);
	float VelocidadMovimientoEnemigo;
public:
	// GETTERS / SETTERS
	float GetVelocidadMovimientoEnemigo() const;
	void SetVelocidadMovimientoEnemigo(float NuevaVelocidad);

	FVector GetWorldLimitesMin() const { return WorldLimitesMin; }
	FVector GetWorldLimitesMax() const { return WorldLimitesMax; }
	void SetWorldLimitesMin(FVector NuevoLimiteMin) { WorldLimitesMin = NuevoLimiteMin; }
	void SetWorldLimitesMax(FVector NuevoLimiteMax) { WorldLimitesMax = NuevoLimiteMax; }

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
