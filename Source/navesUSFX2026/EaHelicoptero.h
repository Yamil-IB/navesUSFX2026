// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Eaereo.h"
#include "EaHelicoptero.generated.h"

/**
 * 
 */
UCLASS()
class NAVESUSFX2026_API AEaHelicoptero : public AEaereo
{
	GENERATED_BODY()
public:

	AEaHelicoptero();

	virtual void Volar(float DeltaTime) override;
	virtual void Disparar(float DeltaTime) override;
	virtual void RecibirDanio(float DeltaTime) override;

	//virtual void Volar(float DeltaTime) override;
	virtual void CambiarDireccionRandomica() override;

private:

    float AlturaInicial;
    float TiempoVuelo;
    FVector DireccionVuelo;

    // VELOCIDAD
    //float VelocidadVuelo;
    // ALTURA DE OSCILACION
    float AmplitudVuelo;

    // VELOCIDAD DE OSCILACION
    float FrecuenciaVuelo;

    float TiempoCambioDireccion = 3.f;

    float TemporizadorDireccion = 0.f;

    float AlturaMaxima=300.0f;
    float AlturaMinima=800.0f;
	float AlturaBase;
    // LIMITES
 
    //float LimiteX;

    //float LimiteY;

protected:
    // Called when the game starts or when spawned
    virtual void BeginPlay() override;

public:
    // Called every frame
    virtual void Tick(float DeltaTime) override;
};
