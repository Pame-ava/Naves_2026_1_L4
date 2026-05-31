// Fill out your copyright notice in the Description page of Project Settings.


#include "EnemigoAcuatico.h"

AEnemigoAcuatico::AEnemigoAcuatico()
{
    VelocidadMovimiento = 300.0f; // más rápido
}

void AEnemigoAcuatico::Mover(float DeltaTime)
{
    // Usar la lógica base
    Super::Mover(DeltaTime);

    // Aquí podrías añadir algún comportamiento extra,
    // por ejemplo zig-zag o aceleración temporal.
}