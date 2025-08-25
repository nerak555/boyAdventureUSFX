// Fill out your copyright notice in the Description page of Project Settings.


#include "PisoLento.h"
#include "Components/StaticMeshComponent.h"

// ----------------------------------
// 
// Agregamos GameFramework/Character.h para usar ACharacter
#include "GameFramework/Character.h"
// Agregamos GameFramework/CharacterMovementComponent.h para modificar la velocidad del personaje
#include "GameFramework/CharacterMovementComponent.h"


APisoLento::APisoLento()
{
	static ConstructorHelpers::FObjectFinder<UStaticMesh> plano(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Plane.Shape_Plane'"));
	if (plano.Succeeded())
	{
		mallaObstaculo->SetStaticMesh(plano.Object);
	}
	PrimaryActorTick.bCanEverTick = true;

    mallaObstaculo->OnComponentBeginOverlap.AddDynamic(this, &APisoLento::HandleOverlap);

	// inicializamos la velocidad original
	velocidadOriginal = 600.0f; // valor por defecto, puede ajustarse según el juego

}

void APisoLento::Active()
{
}

void APisoLento::OnCharacterOverlap_Implementation(ACharacter* Character)
{

    if (Character)
    {
        // Ejemplo simple: reducir velocidad del CharacterMovement
        UCharacterMovementComponent* Movement = Character->FindComponentByClass<UCharacterMovementComponent>();
        if (Movement)
        {
			velocidadOriginal = Movement->MaxWalkSpeed; // guardar la velocidad original
            Movement->MaxWalkSpeed *= velocidadOriginal * 0.5f; // la mitad de la velocidad
        }
    }
}

void APisoLento::HandleOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
    if (ACharacter* Character = Cast<ACharacter>(OtherActor))
    {
        if (UCharacterMovementComponent* Movement = Character->FindComponentByClass<UCharacterMovementComponent>())
        {
            Movement->MaxWalkSpeed = velocidadOriginal; // volver a la velocidad original
        }
    }
}
