// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "Naves_2026_1_L4GameMode.generated.h"

class AEnemigo;
class APawn;
class AEnemigoExtraterrestre;
class AExtraterrestreGuerrero;
class AExtraterrestreSabio;
class AMuro;
class AMuroFlotante;
class AMuroAcelerado;
class AMuroFantasma;

UCLASS(MinimalAPI)
class ANaves_2026_1_L4GameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	ANaves_2026_1_L4GameMode();

public:
	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;

public:

	TArray<AEnemigo*> AEnemigos;
	TArray<AMuro*> Muros;

	FTimerHandle TimerFormacion;
	FTimerHandle TimerDispersar;

	void FormarNavesFrentePawn();
	void DispersarNaves();

	APawn* PlayerPawn;  // Referencia al Pawn

	float IntervaloFormacion;

	float EspaciadoVertical;
	float EspaciadoHorizontal;

	AEnemigoExtraterrestre* EnemigoExtraterrestre;
	AExtraterrestreGuerrero* ExtraterrestreGuerrero;
	AExtraterrestreSabio* ExtraterrestreSabio;
};



