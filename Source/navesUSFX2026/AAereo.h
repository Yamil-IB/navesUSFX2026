// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ClassAmigo.h"
#include "AAereo.generated.h"

/**
 * 
 */
UCLASS()
class NAVESUSFX2026_API AAAereo : public AClassAmigo
{
	GENERATED_BODY()
public:
	// Sets default values for this actor's properties
	AAAereo();

	virtual void Volar(float DeltaTime) override; // metodo Polimorfico sobrescrito
};
