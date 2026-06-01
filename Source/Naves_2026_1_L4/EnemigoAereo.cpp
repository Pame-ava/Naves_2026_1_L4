// Fill out your copyright notice in the Description page of Project Settings.


#include "EnemigoAereo.h"

AEnemigoAereo::AEnemigoAereo()
{
    VelocidadMovimiento = 350.0f; // más rápido
}

void AEnemigoAereo::Mover(float DeltaTime)
{
    FVector PosicionActual = GetActorLocation();

    // Movimiento vertical sinusoidal
    float Flotacion = FMath::Sin(GetWorld()->TimeSeconds * 2.0f) * 100.0f;

    FVector NuevaUbicacion = FVector(PosicionActual.X, PosicionActual.Y, PosicionInicial.Z + Flotacion);
    SetActorLocation(NuevaUbicacion);
}