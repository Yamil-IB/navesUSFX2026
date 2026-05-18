// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ClassEnemigo.h"
#include "Eaereo.generated.h"

/**
 * 
 */
UCLASS()
class NAVESUSFX2026_API AEaereo : public AClassEnemigo
{
	GENERATED_BODY()
public:
	// Sets default values for this actor's properties
	AEaereo();
	
	virtual void Volar(float DeltaTime) override;
	virtual void Disparar(float DeltaTime) override;
	virtual void RecibirDanio(float DeltaTime) override;
	
	virtual void SimularVueloRandomico(float DeltaTime);
	virtual void CambiarDireccionRandomica();

};
