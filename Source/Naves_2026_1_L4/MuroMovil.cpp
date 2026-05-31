// Fill out your copyright notice in the Description page of Project Settings.


#include "MuroMovil.h"

void AMuroMovil::MoverMuro(float DeltaTime)
{
    Super::MoverMuro(DeltaTime);

    TiempoAcumulado += DeltaTime;
    if (TiempoAcumulado >= TiempoParaAcelerar)
    {
        VelocidadMovimiento *= FactorAceleracion;
        TiempoAcumulado = -9999.0f; // evitar que se repita
    }
}
