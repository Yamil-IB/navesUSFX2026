// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"

#include "Subscriber.h"

#include "PublisherEnemigos.generated.h"

UCLASS()
class NAVESUSFX2026_API APublisherEnemigos : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	APublisherEnemigos();
	
	void Suscribir(TScriptInterface<ISubscriber> Subscriber); // Método para registrar un subscritor
	void Desuscribir(TScriptInterface<ISubscriber> Subscriber); // Método para desuscribir un subscritor

	void Notificar(FVector PosicionJugador); // Método para alertar a los subscriptores

private:
	TArray<TScriptInterface<ISubscriber>> Subscriptores; // Lista de subscriptores registrados o contenedor observer

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
