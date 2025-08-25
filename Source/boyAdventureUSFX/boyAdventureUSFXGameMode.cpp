// Copyright Epic Games, Inc. All Rights Reserved.

#include "boyAdventureUSFXGameMode.h"
#include "boyAdventureUSFXCharacter.h"
#include "UObject/ConstructorHelpers.h"

//-----------------------------------
#include "Obstaculo.h"
#include "ObstaculoPiso.h"

AboyAdventureUSFXGameMode::AboyAdventureUSFXGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPersonCPP/Blueprints/ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;

		// inicializar puntero para que no apunte a cualquier lado
		obstaculo1 = nullptr;
	}

}

void AboyAdventureUSFXGameMode::BeginPlay()
{
    Super::BeginPlay();

	// Rotacion y posicion inicial del primer obstaculo
    FRotator rotacionObstaculo = FRotator(0.0f, 90.0f, 0.0f);
    FVector posicionObstaculo = FVector(-200.0f, -800.0f, 90.0f);

	// Parametros de spawn porque es un actor
	FActorSpawnParameters SpawnParams; // SpawnParams es una estructura
	SpawnParams.Owner = this; // this porque es el game mode
	SpawnParams.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AlwaysSpawn; // para que siempre spawnee

	for (int i = 0; i < 10; i++) // crear 10 obstaculos
    {
		// usamos GetWorld para obtener el mundo y SpawnActor para crear el actor
        obstaculo1 = GetWorld()->SpawnActor<AObstaculo>(AObstaculo::StaticClass(),posicionObstaculo,rotacionObstaculo,  
            SpawnParams);
        if (obstaculo1) // por seguridad
        {
			listaObstaculos.Add(obstaculo1); // agregar a la lista que se creo
        }
		posicionObstaculo.Y += 800.0f; // cambiar posicion en y en cada iteracion
    }

	// spawn del obstaculo piso
	obstaculoPiso = GetWorld()->SpawnActor<AObstaculoPiso>(AObstaculoPiso::StaticClass(), FVector(-510.0f, -120.0f, 210.0f), FRotator(0.0f, 0.0f, 0.0f), SpawnParams);
	listaObstaculos.Add(obstaculoPiso); // agregar a la lista

}
