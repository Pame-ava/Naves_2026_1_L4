// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
//#include "Enemigo.h"
#include "Cuadrilla.generated.h"

class AEnemigo;
UCLASS()
class NAVES_2026_1_L4_API ACuadrilla : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ACuadrilla();

	UPROPERTY(EditAnywhere)
	TArray<TSubclassOf<AEnemigo>> TiposEnemigos;

	UPROPERTY()
	TArray<AEnemigo*> EnemigosInstanciados;

	void SpawnCuadrilla();

	bool EstaVacia() const;

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
