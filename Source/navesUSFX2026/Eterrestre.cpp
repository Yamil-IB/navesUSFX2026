// Fill out your copyright notice in the Description page of Project Settings.


#include "Eterrestre.h"
#include "Engine/Engine.h"

AEterrestre::AEterrestre()
{

}

void AEterrestre::Patrullar(float DeltaTime)
{
    GEngine->AddOnScreenDebugMessage(
        -1,
        2.f,
        FColor::Cyan,
        TEXT("Enemigo terrestre caminando")
    );
}

void AEterrestre::Atacar(float DeltaTime)
{
    GEngine->AddOnScreenDebugMessage(
        -1,
        2.f,
        FColor::Red,
        TEXT("Enemigo terrestre atacando")
    );
}

void AEterrestre::RecibirDanio(float DeltaTime)
{
    GEngine->AddOnScreenDebugMessage(
        -1,
        2.f,
        FColor::Yellow,
        TEXT("Enemigo terrestre recibiendo danio")
    );
}