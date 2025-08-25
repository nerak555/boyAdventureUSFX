// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Obstaculo.generated.h"

class UStaticMeshComponet;

UCLASS()
class BOYADVENTUREUSFX_API AObstaculo : public AActor
{
	GENERATED_BODY()

	// creando malla del obstaculo
public:
	UPROPERTY (VisibleAnywhere, BlueprintReadOnly, Category= Obstaculo, meta=(AllowPrivateAccess= "True"))
	UStaticMeshComponent* mallaObstaculo;

	// Iniciando Encapsulamiento
public:
	//atributos
	FString colorObstaculo;
	FString texturaObstaculo;

private:
	float peso;
	float TiempoExistente;
	float resistencia;
	float danio;
	FVector PosicionObstaculo;
	FVector DimensionObstaculo;
	FString nombreObstaculo;

protected:
	FString tipoObstaculo;
//Setters
public:
	void setNombreObstaculo(FString _nombreObstaculo) {	nombreObstaculo = _nombreObstaculo;}
	void setPosicionObstaculo(FVector _posicionObstaculo) { PosicionObstaculo = _posicionObstaculo; }
	void setDimensionObstaculo(FVector _dimensionObstaculo) { DimensionObstaculo = _dimensionObstaculo; }
	void setTipoObstaculo(FString _tipoObstaculo) { tipoObstaculo = _tipoObstaculo; }

//Getters
	FString GetNombreObstaculo() const { return nombreObstaculo; }
	FVector GetPosicionObstaculo() const { return PosicionObstaculo;  }
	FVector GetDimensionObstauclo() const { return DimensionObstaculo; }
	FString GetTipoObstaculo() const { return tipoObstaculo; }

	//funciones de la clase
	virtual void Active();
	virtual void OnOverLapsBegin(UPrimitiveComponent *OverLappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {}


public:	
	AObstaculo();

protected:
	virtual void BeginPlay() override;

public:	
	virtual void Tick(float DeltaTime) override;

};
