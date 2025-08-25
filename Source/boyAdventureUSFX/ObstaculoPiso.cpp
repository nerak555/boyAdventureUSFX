// Fill out your copyright notice in the Description page of Project Settings.


#include "ObstaculoPiso.h"
#include "Components/StaticMeshComponent.h"

AObstaculoPiso::AObstaculoPiso()
{
	// definimos la malla del obstaculo piso
	static ConstructorHelpers::FObjectFinder<UStaticMesh> plano(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Plane.Shape_Plane'"));
	// Asignar la malla si se cargó correctamente
	if (plano.Succeeded()) // Succeeded devuelve true si se cargo correctamente
	{
		mallaObstaculo->SetStaticMesh(plano.Object);
	}
	PrimaryActorTick.bCanEverTick = true;

	mallaObstaculo->SetWorldScale3D(FVector(5.0f, 5.0f, 5.0f));
}

void AObstaculoPiso::Active()
{
}


void AObstaculoPiso::OnCharacterOverlap(ACharacter* Character)
{
}

void AObstaculoPiso::OnCharacterOverlap_Implementation(ACharacter* Character)
{
}
