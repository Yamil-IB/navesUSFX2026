// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "ClassFacade.h"
#include "navesUSFX2026GameMode.generated.h"

//class AClassFacade; //declaración adelantada de la clase Facade
UCLASS(MinimalAPI)
class AnavesUSFX2026GameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	AnavesUSFX2026GameMode();

private:
	AClassFacade* MiFacade; //declara un puntero a un obejto de la clase Facade

public:

	virtual void BeginPlay() override;

private:

	virtual void Tick(float DeltaTime) override;
};



