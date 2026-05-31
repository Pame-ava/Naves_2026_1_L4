// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Enemigo.h"
#include "EnemigoAcuatico.generated.h"

/**
 * 
 */
UCLASS()
class NAVES_2026_1_L4_API AEnemigoAcuatico : public AEnemigo
{
	GENERATED_BODY()
public:
	AEnemigoAcuatico();

	virtual void Mover(float DeltaTime) override;
};
