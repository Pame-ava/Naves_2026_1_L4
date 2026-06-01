// Fill out your copyright notice in the Description page of Project Settings.


#include "EnemigoTerrestre.h"

AEnemigoTerrestre::AEnemigoTerrestre()
{
    VelocidadMovimiento = 100.0f; // más lento
}

void AEnemigoTerrestre::Mover(float DeltaTime)
{
    FVector PosicionActual = GetActorLocation();
    FVector Direccion = (PosicionDestinoGameMode - PosicionActual).GetSafeNormal();
    FVector NuevaUbicacion = PosicionActual + Direccion * VelocidadMovimiento * DeltaTime;
    SetActorLocation(NuevaUbicacion);
}