// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "boyAdventureUSFXGameMode.generated.h"

class AObstaculo;
class AObstaculoPiso;

UCLASS(minimalapi)
class AboyAdventureUSFXGameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	AboyAdventureUSFXGameMode();

	// creando objetos de las clases Obstaculo y ObstaculoPiso 
	AObstaculo* obstaculo1;
	AObstaculoPiso* obstaculoPiso;

	// creando una lista de obstaculos con UPROPERTY para que el Garbage Collector los maneje
	UPROPERTY()
	TArray <AObstaculo*> listaObstaculos;

protected:
	virtual void BeginPlay() override;
};



