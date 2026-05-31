// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Muro.h"
#include "MuroFlotante.generated.h"

/**
 * 
 */
UCLASS()
class NAVES_2026_1_L4_API AMuroFlotante : public AMuro
{
	GENERATED_BODY()
public:
    virtual void MoverMuro(float DeltaTime) override;

private:
    bool bFlotando = false;
    float Amplitud = 50.0f;
    float Frecuencia = 2.0f;
    float Tiempo = 0.0f;
};
