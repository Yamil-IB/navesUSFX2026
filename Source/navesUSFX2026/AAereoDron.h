// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "AAereo.h"
#include "AAereoDron.generated.h"

/**
 * 
 */
UCLASS()
class NAVESUSFX2026_API AAAereoDron : public AAAereo
{
	GENERATED_BODY()

public:
	AAAereoDron();


	virtual void Volar(float DeltaTime) override; // metodo Polimorfico sobrescrito
};
