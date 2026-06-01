// Fill out your copyright notice in the Description page of Project Settings.


#include "Cuadrilla.h"
#include "Engine/World.h"

// Sets default values
ACuadrilla::ACuadrilla()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void ACuadrilla::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void ACuadrilla::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void ACuadrilla::SpawnCuadrilla()
{
    UWorld* World = GetWorld();
    if (!World) return;

    for (auto& Tipo : TiposEnemigos)
    {
        FVector PosicionSpawn = FVector(FMath::RandRange(-500, 500), FMath::RandRange(-500, 500), 100);
        AEnemigo* NuevoEnemigo = World->SpawnActor<AEnemigo>(Tipo, PosicionSpawn, FRotator::ZeroRotator);
        if (NuevoEnemigo)
        {
            EnemigosInstanciados.Add(NuevoEnemigo);
        }
    }
}

bool ACuadrilla::EstaVacia() const
{
    for (auto* Enemigo : EnemigosInstanciados)
    {
        if (IsValid(Enemigo)) return false;
    }
    return true;
}
