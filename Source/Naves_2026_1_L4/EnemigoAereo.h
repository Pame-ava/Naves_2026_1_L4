// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Enemigo.h"
#include "EnemigoAereo.generated.h"

/**
 * 
 */
UCLASS()
class NAVES_2026_1_L4_API AEnemigoAereo : public AEnemigo
{
	GENERATED_BODY()


	
public:
	AEnemigoAereo();

	virtual void Mover(float DeltaTime) override;
};
