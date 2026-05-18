// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ATerrestre.h"
#include "ATSoldado.generated.h"

/**
 * 
 */
UCLASS()
class NAVESUSFX2026_API AATSoldado : public AATerrestre
{
	GENERATED_BODY()

public:
	AATSoldado();

	virtual void Caminar(float DeltaTime) override; // metodo Polimorfico sobrescrito

private:

	FVector DestinoActual = FVector(-1000, -1000, 0);

	FVector DireccionActual;

	float TiempoCambioDireccion;
	float TiempoAcumulado;

	float AlturaSuelo;

	// LIMITES DEL MAPA
	//FVector LimiteMin;
	//FVector LimiteMax;
};
