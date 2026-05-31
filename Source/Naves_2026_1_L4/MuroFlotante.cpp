// Fill out your copyright notice in the Description page of Project Settings.


#include "MuroFlotante.h"


void AMuroFlotante::MoverMuro(float DeltaTime)
{
    Super::MoverMuro(DeltaTime);

    if (!bFlotando)
    {
        // Si ya llegó al destino, activar flotación
        if (FVector::Dist(GetActorLocation(), PuntoDestino) <= Tolerancia)
        {
            bFlotando = true;
        }
    }
    else
    {
        // Movimiento de flotación en Z
        Tiempo += DeltaTime;
        FVector Pos = GetActorLocation();
        Pos.Z = PuntoDestino.Z + FMath::Sin(Tiempo * Frecuencia) * Amplitud;
        SetActorLocation(Pos);
    }
}
