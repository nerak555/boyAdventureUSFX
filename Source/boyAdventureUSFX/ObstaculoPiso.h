// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Obstaculo.h"
#include "ObstaculoPiso.generated.h"

/**
 * 
 */
UCLASS()
class BOYADVENTUREUSFX_API AObstaculoPiso : public AObstaculo
{
	GENERATED_BODY()
	
public:
	// constructor
	AObstaculoPiso();
	// polimorfismo
	virtual void Active() override;

	// Nuevo método virtual
	UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category = "ObstaculoPiso")
	void OnCharacterOverlap(ACharacter* Character);

	virtual void OnCharacterOverlap_Implementation(ACharacter* Character);

};
