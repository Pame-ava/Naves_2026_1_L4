// Copyright Epic Games, Inc. All Rights Reserved.

#include "Naves_2026_1_L4GameMode.h"
#include "Naves_2026_1_L4Pawn.h"
#include "Enemigo.h"
#include "Engine/World.h"
#include "UObject/ConstructorHelpers.h"
#include "Kismet/GameplayStatics.h"
#include "EnemigoExtraterrestre.h"
#include "ExtraterrestreGuerrero.h" 
#include "ExtraterrestreSabio.h"
#include "Muro.h"
#include "MuroFlotante.h"   
#include "MuroMovil.h"
#include "MuroTrampa.h"
#include "Cuadrilla.h"

ANaves_2026_1_L4GameMode::ANaves_2026_1_L4GameMode()
{
	// set default pawn class to our character class
	DefaultPawnClass = ANaves_2026_1_L4Pawn::StaticClass();

	IntervaloFormacion = 5.0f;
	EspaciadoVertical = 100.0f;
	EspaciadoHorizontal = 100.0f;

    EnemigoExtraterrestre = nullptr;
}
FTimerHandle TimerHandleCuadrilla;
ACuadrilla* Cuadrilla1;
ACuadrilla* Cuadrilla2;

void ANaves_2026_1_L4GameMode::BeginPlay()
{
    Super::BeginPlay();

    UWorld* World = GetWorld();
    if (!World) return;

    // Spawn 20 naves y agregar a array
    for (int32 i = 0; i < 20; i++)
    {
        FVector UbicacionSpawn(
            FMath::RandRange(-800, 800),
            FMath::RandRange(-800, 800),
            FMath::RandRange(200, 600)
        );
        AEnemigo* NuevaNave = World->SpawnActor<AEnemigo>(
            AEnemigo::StaticClass(),
            UbicacionSpawn,
            FRotator::ZeroRotator
        );

        if (NuevaNave)
        {
            NuevaNave->bMovimientoAutonomo = true;  // Iniciar movimiento autónomo
            AEnemigos.Add(NuevaNave);
            UE_LOG(LogTemp, Warning, TEXT("Nave %d spawnada"), i);
        }
    }

    // Spawn único del enemigo extraterrestre
    FVector UbicacionExtraterrestre(0.0f, 300.0f, 500.0f);
    EnemigoExtraterrestre = World->SpawnActor<AEnemigoExtraterrestre>(
        AEnemigoExtraterrestre::StaticClass(),
        UbicacionExtraterrestre,
        FRotator::ZeroRotator
    );

    FVector UbicacionZigZag(200.0f, -300.0f, 500.0f);
    ExtraterrestreGuerrero = World->SpawnActor<AExtraterrestreGuerrero>(
        AExtraterrestreGuerrero::StaticClass(),
        UbicacionZigZag,
        FRotator::ZeroRotator
    );

    FVector UbicacionDisparador(-200.0f, 300.0f, 500.0f);
    ExtraterrestreSabio = World->SpawnActor<AExtraterrestreSabio>(
        AExtraterrestreSabio::StaticClass(),
        UbicacionDisparador,
        FRotator::ZeroRotator
    );


    if (EnemigoExtraterrestre)
    {
        UE_LOG(LogTemp, Warning, TEXT("¡Enemigo extraterrestre spawnado!"));
    }

    // Obtener Pawn jugador
    PlayerPawn = UGameplayStatics::GetPlayerPawn(this, 0);

    // Iniciar timer cada 5 seg
    GetWorldTimerManager().SetTimer(TimerFormacion, this, &ANaves_2026_1_L4GameMode::FormarNavesFrentePawn, IntervaloFormacion, true);
   
    // Spawn mezcla de muros
    for (int32 i = 0; i < 10; i++)
    {
        FVector UbicacionMuro(
            FMath::RandRange(-1000, 1000),
            FMath::RandRange(-1000, 1000),
            0.0f
        );

        FRotator Rotacion = FRotator::ZeroRotator;
        AMuro* NuevoMuro = nullptr;

        // Alternar tipos de muros
        if (i % 3 == 0)
        {
            NuevoMuro = World->SpawnActor<AMuroFlotante>(AMuroFlotante::StaticClass(), UbicacionMuro, Rotacion);
        }
        else if (i % 3 == 1)
        {
            NuevoMuro = World->SpawnActor<AMuroMovil>(AMuroMovil::StaticClass(), UbicacionMuro, Rotacion);
        }
        else
        {
            NuevoMuro = World->SpawnActor<AMuroTrampa>(AMuroTrampa::StaticClass(), UbicacionMuro, Rotacion);
        }

        if (NuevoMuro)
        {
            // Dar destino aleatorio para que ses mueva
            FVector DestinoAleatorio(
                FMath::RandRange(-1000, 1000),
                FMath::RandRange(-1000, 1000),
                0.0f
            );

            NuevoMuro->Destino = DestinoAleatorio;
            Muros.Add(NuevoMuro);

            UE_LOG(LogTemp, Warning, TEXT("Muro %d spawnado (%s)"), i, *NuevoMuro->GetName());
        }
    }



}

void ANaves_2026_1_L4GameMode::Tick(float DeltaTime)
{ 
}
//FTimerHandle TimerDispersar;  // Nuevo timer

void ANaves_2026_1_L4GameMode::FormarNavesFrentePawn()
{
    if (!PlayerPawn || AEnemigos.Num() == 0)
        return;

    FVector UbicacionPawn = PlayerPawn->GetActorLocation();
    FRotator RotacionPawn = PlayerPawn->GetActorRotation();

    FVector DireccionFrente = RotacionPawn.Vector();
    FVector PosicionBase = UbicacionPawn + (DireccionFrente * -500);

    // Formar en V mejorar para que tenga mejor formacion 
    for (int32 i = 0; i < AEnemigos.Num(); i++)
    {
        if (AEnemigo* Nave = AEnemigos[i])
        {// Sugerencia para una formación en V más limpia:
            int32 Lado = (i % 2 == 0) ? 1 : -1; // Alterna derecha e izquierda
            int32 Escalon = (i / 2) + 1;        // Aumenta la profundidad por cada par

            float OffsetX = Lado * Escalon * EspaciadoHorizontal;
            float OffsetY = Escalon * -EspaciadoVertical; // Se alejan hacia atrás del punto base

            FVector PosicionFormacion = PosicionBase + (DireccionFrente.RotateAngleAxis(-90, FVector::UpVector) * OffsetX) + (DireccionFrente * OffsetY);
            Nave->PosicionDestinoGameMode = PosicionFormacion;
            Nave->SetActorRotation(FRotator(0, 0, RotacionPawn.Pitch));
            Nave->bMovimientoAutonomo = false;
        }
    }

    UE_LOG(LogTemp, Warning, TEXT("¡Naves formadas en V frente al jugador!"));

    // Programar dispersión en 5 segundos
    GetWorldTimerManager().SetTimer(TimerDispersar, this, &ANaves_2026_1_L4GameMode::DispersarNaves, 5.0f, false);
}
void ANaves_2026_1_L4GameMode::DispersarNaves()
{
    UWorld* World = GetWorld();
    if (!World) return;

    for (AEnemigo* Nave : AEnemigos)
    {
        if (Nave)
        {
            Nave->CargarRuta();
            // Darles un destino aleatorio en el escenario
            FVector DestinoAleatorio(
                FMath::RandRange(-1000, 1000),
                FMath::RandRange(-1000, 1000),
                FMath::RandRange(200, 600)
            );

            Nave->PosicionDestinoGameMode = DestinoAleatorio;
            Nave->bMovimientoAutonomo = true;  // Reactivar movimiento autónomo

        }
    }

    UE_LOG(LogTemp, Warning, TEXT("¡Naves dispersadas aleatoriamente!"));

    GetWorldTimerManager().SetTimer(TimerFormacion, this, &ANaves_2026_1_L4GameMode::FormarNavesFrentePawn, 10.0f, false);
}


