// Fill out your copyright notice in the Description page of Project Settings.


#include "PublisherEnemigos.h"

// Sets default values
APublisherEnemigos::APublisherEnemigos()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;

}

// Called when the game starts or when spawned
void APublisherEnemigos::BeginPlay()
{
	Super::BeginPlay();	
}
// Called every frame
void APublisherEnemigos::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}


void APublisherEnemigos::Suscribir(TScriptInterface<ISubscriber> Subscriber)
{
	Subscriptores.Add(Subscriber); // Agrega el subscritor a la lista
}

void APublisherEnemigos::Desuscribir(TScriptInterface<ISubscriber> Subscriber)
{
	Subscriptores.Remove(Subscriber); // Elimina el subscritor de la lista
}

void APublisherEnemigos::Notificar(FVector PosicionJugador)
{
	for (auto& Subscriber : Subscriptores) // Recorre la lista de subscriptores y notifica a cada uno
	{
		if (Subscriber)
		{
			Subscriber->RecibirAlerta(PosicionJugador); // Llama al método de alerta en cada subscritor
		}
	}
}