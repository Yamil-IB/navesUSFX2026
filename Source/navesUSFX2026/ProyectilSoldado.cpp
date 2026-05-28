// Fill out your copyright notice in the Description page of Project Settings.


#include "ProyectilSoldado.h"
#include "Components/StaticMeshComponent.h"
#include "GameFramework/ProjectileMovementComponent.h"
#include "UObject/ConstructorHelpers.h"

// Sets default values
AProyectilSoldado::AProyectilSoldado()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;

	// MALLA
	MallaProyectil = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaProyectil"));

	RootComponent = MallaProyectil;

	// ASSET
	static ConstructorHelpers::FObjectFinder<UStaticMesh>MeshAsset(TEXT("/Game/TwinStick/Meshes/TwinStickProjectile.TwinStickProjectile"));

	if (MeshAsset.Succeeded())
	{
		MallaProyectil->SetStaticMesh(MeshAsset.Object);
	}

	// COLISION
	MallaProyectil->SetCollisionProfileName(TEXT("Projectile"));

	MallaProyectil->OnComponentHit.AddDynamic(this,&AProyectilSoldado::OnHit);
	// MOVIMIENTO
	MovimientoProyectil = CreateDefaultSubobject<UProjectileMovementComponent>(TEXT("MovimientoProyectil"));

	MovimientoProyectil->UpdatedComponent =MallaProyectil;

	MovimientoProyectil->InitialSpeed = 2500.0f;

	MovimientoProyectil->MaxSpeed = 2500.0f;

	MovimientoProyectil->bRotationFollowsVelocity =true;

	MovimientoProyectil->ProjectileGravityScale =0.0f;

	// VIDA
	InitialLifeSpan = 3.0f;

}

// Called when the game starts or when spawned
void AProyectilSoldado::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AProyectilSoldado::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void AProyectilSoldado::OnHit(
	UPrimitiveComponent* HitComp,
	AActor* OtherActor,
	UPrimitiveComponent* OtherComp,
	FVector NormalImpulse,
	const FHitResult& Hit
)
{
	if (
		OtherActor &&
		OtherActor != this &&
		OtherComp
		)
	{
		UE_LOG(
			LogTemp,
			Warning,
			TEXT("Impacto!")
		);

		// EJEMPLO:
		// destruir enemigo/jugador

		//OtherActor->Destroy();
	}

	Destroy();
}