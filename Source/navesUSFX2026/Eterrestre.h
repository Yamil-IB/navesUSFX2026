// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ClassEnemigo.h"
#include "Eterrestre.generated.h"

/**
 * 
 */
UCLASS()
class NAVESUSFX2026_API AEterrestre : public AClassEnemigo
{
	GENERATED_BODY()
public:
	// Sets default values for this actor's properties
	AEterrestre();
	
	virtual void Patrullar(float DeltaTime) override;
	virtual void Atacar(float DeltaTime) override;
	virtual void RecibirDanio(float DeltaTime) override;
};
