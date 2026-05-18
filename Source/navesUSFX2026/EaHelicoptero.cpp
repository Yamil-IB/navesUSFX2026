// Fill out your copyright notice in the Description page of Project Settings.


#include "EaHelicoptero.h"
#include "Engine/Engine.h"
#include "Components/StaticMeshComponent.h"
#include "UObject/ConstructorHelpers.h"

AEaHelicoptero::AEaHelicoptero()
{
	PrimaryActorTick.bCanEverTick = true;
	mallaEnemigo = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaEnemigoHelicoptero"));
	RootComponent = mallaEnemigo;
	static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaEnemigoAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cube.Shape_Cube'"));
	if (MallaEnemigoAsset.Succeeded())
	{
		mallaEnemigo->SetStaticMesh(MallaEnemigoAsset.Object);
	}

	//VelocidadVuelo = 500.f;
	SetVelocidadMovimientoEnemigo(500.f);

	AmplitudVuelo = 80.f;

	FrecuenciaVuelo = 2.f;

	TiempoVuelo = 0.f;

	//LimiteX = 3000.f;

	//LimiteY = 3000.f;

}
void AEaHelicoptero::BeginPlay()
{
    Super::BeginPlay();

    AlturaBase =
        FMath::RandRange(
            AlturaMinima,
            AlturaMaxima
        );

    CambiarDireccionRandomica();

    //AlturaBase = GetActorLocation().Z;
    //CambiarDireccionRandomica();
}
void AEaHelicoptero::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
    Volar(DeltaTime);
    Disparar(DeltaTime);
    RecibirDanio(DeltaTime);
}

void AEaHelicoptero::CambiarDireccionRandomica()
{
    float RandomX =
        FMath::RandRange(-1.f, 1.f);

    float RandomY =
        FMath::RandRange(-1.f, 1.f);

    DireccionVuelo =
        FVector(RandomX, RandomY, 0.f);

    DireccionVuelo.Normalize();
}

void AEaHelicoptero::Volar(float DeltaTime)
{
    TiempoVuelo += DeltaTime;

    TemporizadorDireccion += DeltaTime;

    // CAMBIAR DIRECCION CADA X SEGUNDOS

    if (TemporizadorDireccion >=
        TiempoCambioDireccion)
    {
        CambiarDireccionRandomica();

        TemporizadorDireccion = 0.f;
    }

    FVector PosicionActual =
        GetActorLocation();

    // MOVIMIENTO HORIZONTAL

    FVector NuevaPosicion =
        PosicionActual +
        (DireccionVuelo *
            GetVelocidadMovimientoEnemigo() *
            DeltaTime);

    // MOVIMIENTO VERTICAL SUAVE

    NuevaPosicion.Z =
        AlturaBase +
        FMath::Sin(
            TiempoVuelo *
            FrecuenciaVuelo
        ) * AmplitudVuelo;


    /////////////
    // mover
    NuevaPosicion += PosicionActual * GetVelocidadMovimientoEnemigo() * DeltaTime;

    // CONTROL DE LIMITES (CLAVE)
    bool bFuera = false;

    if (NuevaPosicion.X < GetWorldLimitesMin().X || NuevaPosicion.X > GetWorldLimitesMax().X)
    {
        PosicionActual.X *= -1; // rebote
        bFuera = true;
    }

    if (NuevaPosicion.Y < GetWorldLimitesMin().Y || NuevaPosicion.Y > GetWorldLimitesMax().Y)
    {
        PosicionActual.Y *= -1; // rebote
        bFuera = true;
    }

    // si choca con borde, corrige posición
    if (bFuera)
    {
        NuevaPosicion.X = FMath::Clamp(NuevaPosicion.X, GetWorldLimitesMin().X, GetWorldLimitesMax().X);
        NuevaPosicion.Y = FMath::Clamp(NuevaPosicion.Y, GetWorldLimitesMin().Y, GetWorldLimitesMax().Y);
    }

    // asegurar altura
    NuevaPosicion.Z = AlturaMaxima; //ojito con esto

    /*
    //////////////////////////////
    // LIMITES X

    if (NuevaPosicion.X >= GetWorldLimitesMax().X)
    {
        NuevaPosicion.X = GetWorldLimitesMax().X;

        DireccionVuelo.X *= -1.f;
    }

    if (NuevaPosicion.X <= -GetWorldLimitesMax().X)
    {
        NuevaPosicion.X = -GetWorldLimitesMax().X;

        DireccionVuelo.X *= -1.f;
    }

    // LIMITES Y

    if (NuevaPosicion.Y >= LimiteY)
    {
        NuevaPosicion.Y = LimiteY;

        DireccionVuelo.Y *= -1.f;
    }

    if (NuevaPosicion.Y <= -LimiteY)
    {
        NuevaPosicion.Y = -LimiteY;

        DireccionVuelo.Y *= -1.f;
    }
    */
    // ROTACION SUAVE

    FRotator RotacionObjetivo =
        DireccionVuelo.Rotation();

    FRotator NuevaRotacion =
        FMath::RInterpTo(
            GetActorRotation(),
            RotacionObjetivo,
            DeltaTime,
            2.f
        );

    SetActorRotation(NuevaRotacion);

    // MOVER HELICOPTERO

    SetActorLocation(NuevaPosicion);
	
}
void AEaHelicoptero::Disparar(float DeltaTime)
{
	GEngine->AddOnScreenDebugMessage(
		-1,
		2.f,
		FColor::Red,
		TEXT("Helicóptero atacando")
	);
}
void AEaHelicoptero::RecibirDanio(float DeltaTime)
{
	GEngine->AddOnScreenDebugMessage(
		-1,
		2.f,
		FColor::Yellow,
		TEXT("Helicóptero recibiendo danio")
	);
}
