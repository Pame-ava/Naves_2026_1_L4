// Fill out your copyright notice in the Description page of Project Settings.


#include "EnemigoAereo.h"

AEnemigoAereo::AEnemigoAereo()
{

    // Cambiar la malla
    static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cube.Shape_Cube'"));
    if (MallaAsset.Succeeded())
    {
        MallaEnemigo->SetStaticMesh(MallaAsset.Object);
    }

    // Asignar material rojo
    static ConstructorHelpers::FObjectFinder<UMaterial> MaterialAsset(TEXT("Material'/Game/StarterContent/Materials/M_Blue.M_Blue'"));
    if (MaterialAsset.Succeeded())
    {
        MallaEnemigo->SetMaterial(0, MaterialAsset.Object);
    }

    VelocidadMovimiento = 350.0f; // más rápido
}

void AEnemigoAereo::Mover(float DeltaTime)
{
    // Usar la lógica base
    Super::Mover(DeltaTime);

    // Aquí podrías añadir algún comportamiento extra,
    // por ejemplo zig-zag o aceleración temporal.
}