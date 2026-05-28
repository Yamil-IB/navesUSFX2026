// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ATerrestre.h"
#include "Subscriber.h"
#include "ATSoldado.generated.h"
class AProyectilSoldado;
/**
 * 
 */
UCLASS()
class NAVESUSFX2026_API AATSoldado : public AATerrestre, public ISubscriber
{
	GENERATED_BODY()

public:
	AATSoldado();

	virtual void Caminar(float DeltaTime) override; // metodo Polimorfico sobrescrito
	virtual void Disparar(float Deltatime) override;
private:
	// DISPARO
	bool bPuedeDisparar;
	float FireRate;
	FTimerHandle TimerHandle_Disparo;
	UPROPERTY(EditAnywhere, Category = "Disparo")
	TSubclassOf<AProyectilSoldado> ClaseProyectil;
	FVector GunOffset;
private:
	//void Disparar();
	void ResetDisparo();

private:
	FVector DestinoActual = FVector(-1000, -1000, 0);
	FVector DireccionActual;
	float TiempoCambioDireccion;
	float TiempoAcumulado;
	float AlturaSuelo;

public:
	// OBSERVER
	virtual void RecibirAlerta(FVector PosicionJugador) override;
	virtual void Tick(float DeltaTime) override;
private:
	bool bJugadorDetectado;
	FVector ObjetivoJugador;

private:
	
	bool bPerseguirJugador;
	FVector PosicionJugador;
	//float Velocidad;
};
