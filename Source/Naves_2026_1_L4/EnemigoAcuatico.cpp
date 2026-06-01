// Fill out your copyright notice in the Description page of Project Settings.


#include "EnemigoAcuatico.h"

AEnemigoAcuatico::AEnemigoAcuatico()
{
    VelocidadMovimiento = 300.0f; // más rápido
}

void AEnemigoAcuatico::Mover(float DeltaTime)
{
    FVector PosicionActual = GetActorLocation();

    // Oscilación en Y
    float Oscilacion = FMath::Sin(GetWorld()->TimeSeconds * 3.0f) * 200.0f;

    FVector Direccion = FVector(1, Oscilacion, 0).GetSafeNormal();
    FVector NuevaUbicacion = PosicionActual + Direccion * VelocidadMovimiento * DeltaTime;

    SetActorLocation(NuevaUbicacion);
}