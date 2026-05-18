// Fill out your copyright notice in the Description page of Project Settings.


#include "ClassEnemigo.h"

// Sets default values
AClassEnemigo::AClassEnemigo()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	VidaEnemigo = 100.f;
	//VelocidadMovimiento = 300.f;
	Danio = 10.f;
}

// Called when the game starts or when spawned
void AClassEnemigo::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AClassEnemigo::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	Volar(DeltaTime);
	Patrullar(DeltaTime);
	Atacar(DeltaTime);
	Disparar(DeltaTime);
	RecibirDanio(DeltaTime);

}

void AClassEnemigo::Volar(float DeltaTime)
{
    GEngine->AddOnScreenDebugMessage(
        -1,
        2.f,
        FColor::Green,
        TEXT("El enemigo se esta moviendo")
    );
}
void AClassEnemigo::Patrullar(float DeltaTime)
{
    GEngine->AddOnScreenDebugMessage(
        -1,
        2.f,
        FColor::Blue,
        TEXT("El enemigo esta patrullando")
    );
}

void AClassEnemigo::Atacar(float DeltaTime)
{
    GEngine->AddOnScreenDebugMessage(
        -1,
        2.f,
        FColor::Red,
        TEXT("El enemigo esta atacando")
    );
}

void AClassEnemigo::Disparar(float DeltaTime)
{
    GEngine->AddOnScreenDebugMessage(
        -1,
        2.f,
        FColor::Orange,
        TEXT("El enemigo esta disparando")
    );
}

void AClassEnemigo::RecibirDanio(float DeltaTime)
{
    VidaEnemigo -= Danio;

    FString Mensaje = FString::Printf(
        TEXT("Enemigo recibio %.1f de daño. Vida restante: %.1f"),
        Danio,
        VidaEnemigo
    );

    GEngine->AddOnScreenDebugMessage(
        -1,
        3.f,
        FColor::Yellow,
        Mensaje
    );

    if (VidaEnemigo <= 0)
    {
        GEngine->AddOnScreenDebugMessage(
            -1,
            3.f,
            FColor::Red,
            TEXT("El enemigo ha muerto")
        );

        Destroy();
    }
}
// GETTERS / SETTERS
float AClassEnemigo::GetVelocidadMovimientoEnemigo() const { return VelocidadMovimientoEnemigo; }

void AClassEnemigo::SetVelocidadMovimientoEnemigo(float NuevaVelocidad) { VelocidadMovimientoEnemigo = NuevaVelocidad; }
