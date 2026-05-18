// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Eterrestre.h"
#include "EtZombie.generated.h"

/**
 * 
 */
UCLASS()
class NAVESUSFX2026_API AEtZombie : public AEterrestre
{
	GENERATED_BODY()
public:
	// Sets default values for this actor's properties
	AEtZombie();
	
	virtual void Patrullar(float DeltaTime) override;
	virtual void Atacar(float DeltaTime) override;
	virtual void RecibirDanio(float DeltaTime) override;

private:

	FVector DestinoActual = FVector(-1000, -1000, 0);

	FVector DireccionActual;

	float TiempoCambioDireccion;
	float TiempoAcumulado;

	float AlturaSuelo;
};
