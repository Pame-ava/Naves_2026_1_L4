// Fill out your copyright notice in the Description page of Project Settings.


#include "EnemigoTerrestre.h"

AEnemigoTerrestre::AEnemigoTerrestre()
{
    // Cambiar la malla
    static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cube.Shape_Cube'"));
    if (MallaAsset.Succeeded())
    {
        MallaEnemigo->SetStaticMesh(MallaAsset.Object);
    }

    // Asignar material rojo
    static ConstructorHelpers::FObjectFinder<UMaterial> MaterialAsset(TEXT("Material'/Game/StarterContent/Materials/M_Red.M_Red'"));
    if (MaterialAsset.Succeeded())
    {
        MallaEnemigo->SetMaterial(0, MaterialAsset.Object);
    }

    VelocidadMovimiento = 100.0f; // más lento
}

void AEnemigoTerrestre::Mover(float DeltaTime)
{
    // Usar la lógica base
    Super::Mover(DeltaTime);

    // Aquí podrías añadir algún comportamiento extra,
    // por ejemplo zig-zag o aceleración temporal.
}