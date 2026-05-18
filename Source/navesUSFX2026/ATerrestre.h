// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ClassAmigo.h"
#include "ATerrestre.generated.h"

/**
 * 
 */
UCLASS()
class NAVESUSFX2026_API AATerrestre : public AClassAmigo
{
	GENERATED_BODY()
public:
	// Sets default values for this actor's properties
	AATerrestre();
	virtual void Caminar(float DeltaTime) override; // metodo Polimorfico sobrescrito

};
