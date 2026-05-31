// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Muro.h"
#include "MuroMovil.generated.h"

/**
 * 
 */
UCLASS()
class NAVES_2026_1_L4_API AMuroMovil : public AMuro
{
	GENERATED_BODY()
	
public:
    virtual void MoverMuro(float DeltaTime) override;

private:
    float TiempoAcumulado = 0.0f;
    float TiempoParaAcelerar = 5.0f; // segundos
    float FactorAceleracion = 2.0f;
};
