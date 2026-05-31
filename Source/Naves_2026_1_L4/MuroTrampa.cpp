// Fill out your copyright notice in the Description page of Project Settings.


#include "MuroTrampa.h"

void AMuroTrampa::MoverMuro(float DeltaTime)
{
    Super::Tick(DeltaTime);

    TiempoAcumulado += DeltaTime;

    if (!bInvisible && TiempoAcumulado >= TiempoDesaparecer)
    {
        MallaMuro->SetVisibility(false);
        bInvisible = true;
        TiempoAcumulado = 0.0f;
    }
    else if (bInvisible && TiempoAcumulado >= TiempoDesaparecer)
    {
        MallaMuro->SetVisibility(true);
        bInvisible = false;
        TiempoAcumulado = 0.0f;
    }
}