// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Muro.h"
#include "MuroTrampa.generated.h"

/**
 * 
 */
UCLASS()
class NAVES_2026_1_L4_API AMuroTrampa : public AMuro
{
	GENERATED_BODY()
	
public:
    virtual void MoverMuro(float DeltaTime) override;

private:
    float TiempoAcumulado = 0.0f;
    float TiempoDesaparecer = 5.0f;
    bool bInvisible = false;
};
