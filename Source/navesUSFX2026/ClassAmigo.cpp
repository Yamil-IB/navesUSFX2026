// Fill out your copyright notice in the Description page of Project Settings.


#include "ClassAmigo.h"
#include "Components/StaticMeshComponent.h"
#include "UObject/ConstructorHelpers.h"
// Sets default values
AClassAmigo::AClassAmigo()
{
	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	/*
	mallaAmigo = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaAmigo"));
	RootComponent = mallaAmigo;
	static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAmigoAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_NarrowCapsule.Shape_NarrowCapsule'"));
	if (MallaAmigoAsset.Succeeded())
	{
		mallaAmigo->SetStaticMesh(MallaAmigoAsset.Object);
	}*/
    


	VelocidadMovimientoAmigo = 150.0f;
	//WorldLimitesMin = FVector(-1000, -1000, 0);
	//worldLimitesMax = FVector(1000, 1000, 500);
}

// Called when the game starts or when spawned
void AClassAmigo::BeginPlay()
{
	Super::BeginPlay();
	
}
// Called every frame
void AClassAmigo::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	Volar(DeltaTime);
	Caminar(DeltaTime);
	Disparar(DeltaTime);

}

void AClassAmigo::Volar(float DeltaTime)
{
}
void AClassAmigo::Caminar(float DeltaTime)
{
}

// GETTERS / SETTERS
float AClassAmigo::GetVelocidadMovimientoAmigo() const { return VelocidadMovimientoAmigo; }

void AClassAmigo::SetVelocidadMovimientoAmigo(float NuevaVelocidad){VelocidadMovimientoAmigo = NuevaVelocidad;}
/*
FVector AClassAmigo::GetWorldLimitesMin() const { return WorldLimitesMin; }
FVector AClassAmigo::GetWorldLimitesMax() const { return WorldLimitesMax; }
void AClassAmigo::SetWorldLimitesMin(FVector NuevoLimiteMin) { WorldLimitesMin = NuevoLimiteMin; }
void AClassAmigo::SetWorldLimitesMax(FVector NuevoLimiteMax) { WorldLimitesMax = NuevoLimiteMax; }
*/
void AClassAmigo::Disparar(float DeltaTime)
{
}