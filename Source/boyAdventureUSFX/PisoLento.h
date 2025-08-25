// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ObstaculoPiso.h"
#include "PisoLento.generated.h"

/**
 * 
 */
UCLASS()
class BOYADVENTUREUSFX_API APisoLento : public AObstaculoPiso
{
	GENERATED_BODY()
	
	//  polimorfismo

public:
	APisoLento();

public:
	float velocidadOriginal;
public:
	// polimorfismo
	virtual void Active() override;
	//virtual void OnOverLapsBegin(UPrimitiveComponent* OverLappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) override;
	virtual void OnCharacterOverlap_Implementation(ACharacter* Character) override;

	UFUNCTION()
	void HandleOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor,
		UPrimitiveComponent* OtherComp, int32 OtherBodyIndex,
		bool bFromSweep, const FHitResult& SweepResult);

};
