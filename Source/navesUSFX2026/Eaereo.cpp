// Fill out your copyright notice in the Description page of Project Settings.


#include "Eaereo.h"

AEaereo::AEaereo()
{

}
void AEaereo::Volar(float DeltaTime)
{
    GEngine->AddOnScreenDebugMessage(
        -1,
        2.f,
        FColor::Green,
        TEXT("Enemigo aéreo volando")
    );
}

void AEaereo::Disparar(float DeltaTime)
{
    GEngine->AddOnScreenDebugMessage(
        -1,
        2.f,
        FColor::Red,
        TEXT("Enemigo aéreo atacando")
    );
}

void AEaereo::RecibirDanio(float DeltaTime)
{
    GEngine->AddOnScreenDebugMessage(
        -1,
        2.f,
        FColor::Yellow,
        TEXT("Enemigo aéreo recibiendo danio")
    );
}
void AEaereo::SimularVueloRandomico(float DeltaTime)
{
    // Implementación de vuelo randomico
}
void AEaereo::CambiarDireccionRandomica()
{
    // Implementación de cambio de dirección randomico
}