// Fill out your copyright notice in the Description page of Project Settings.


#include "EtZombie.h"
#include "Engine/Engine.h"
#include "Components/StaticMeshComponent.h"
#include "UObject/ConstructorHelpers.h"

AEtZombie::AEtZombie()
{
    // Set default values for this actor's properties
    mallaEnemigo = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaEnemigoZombie"));
    RootComponent = mallaEnemigo;
    static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaEnemigoAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_NarrowCapsule.Shape_NarrowCapsule'"));
    if (MallaEnemigoAsset.Succeeded())
    {
        mallaEnemigo->SetStaticMesh(MallaEnemigoAsset.Object);
    }

    TiempoCambioDireccion = 5.0f;
    TiempoAcumulado = 0.0f;

    DireccionActual = FVector::ZeroVector;

    AlturaSuelo = 100.0f;

    SetVelocidadMovimientoEnemigo(250.0f);

}

void AEtZombie::Atacar(float DeltaTime)
{
    GEngine->AddOnScreenDebugMessage(
        -1,
        2.f,
        FColor::Green,
        TEXT("Zombie atacando")
    );
}
void AEtZombie::Patrullar(float DeltaTime)
{
	FVector Pos = GetActorLocation();

	// mantener en el suelo
	Pos.Z = AlturaSuelo;

	// tiempo
	TiempoAcumulado += DeltaTime;

	// cambiar dirección cada 5 seg
	if (TiempoAcumulado >= TiempoCambioDireccion || DireccionActual.IsZero())
	{
		DireccionActual = FVector(
			FMath::FRandRange(-1, 1),
			FMath::FRandRange(-1, 1),
			0
		).GetSafeNormal();

		TiempoAcumulado = 0.0f;
	}

	// mover
	Pos += DireccionActual * GetVelocidadMovimientoEnemigo() * DeltaTime;

	// CONTROL DE LIMITES (CLAVE)
	bool bFuera = false;

	if (Pos.X < GetWorldLimitesMin().X || Pos.X > GetWorldLimitesMax().X)
	{
		DireccionActual.X *= -1; // rebote
		bFuera = true;
	}

	if (Pos.Y < GetWorldLimitesMin().Y || Pos.Y > GetWorldLimitesMax().Y)
	{
		DireccionActual.Y *= -1; // rebote
		bFuera = true;
	}

	// si choca con borde, corrige posición
	if (bFuera)
	{
		Pos.X = FMath::Clamp(Pos.X, GetWorldLimitesMin().X, GetWorldLimitesMax().X);
		Pos.Y = FMath::Clamp(Pos.Y, GetWorldLimitesMin().Y, GetWorldLimitesMax().Y);
	}

	// asegurar altura
	Pos.Z = AlturaSuelo;

	SetActorLocation(Pos);
    
}
void AEtZombie::RecibirDanio(float DeltaTime)
{
    GEngine->AddOnScreenDebugMessage(
        -1,
        2.f,
        FColor::Purple,
        TEXT("Zombie recibiendo danio")
    );
}
