// Fill out your copyright notice in the Description page of Project Settings.


#include "Obstaculo.h"
#include "Components/StaticMeshComponent.h"


AObstaculo::AObstaculo()
{
    // Crear la malla
    mallaObstaculo = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaObstaculo"));

    // Usar la malla como Root directamente
    RootComponent = mallaObstaculo;

	// Cargar la malla del contenido, podriamos no hacerlo y dejar que cada clase hija defina su malla
    static ConstructorHelpers::FObjectFinder<UStaticMesh> ObjetoMalla(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cylinder.Shape_Cylinder'"));
    if (ObjetoMalla.Succeeded())
    {
        mallaObstaculo->SetStaticMesh(ObjetoMalla.Object);
    }

	// Cambiamos la escala de la malla
    mallaObstaculo->SetWorldScale3D(FVector(5.0f,5.0f, 5.0f));

    // Inicializar propiedades
    colorObstaculo = "Rojo";
    texturaObstaculo = "Liso";
    peso = 10.0f;
    TiempoExistente = 0.0f;
    resistencia = 100.0f;
    danio = 10.0f;
    PosicionObstaculo = FVector(0.0f, 0.0f, 0.0f);
    DimensionObstaculo = FVector(50.0f, 50.0f, 100.0f);
    nombreObstaculo = "Obstaculo1";
    tipoObstaculo = "Fijo";

    // Habilitar Tick
	PrimaryActorTick.bCanEverTick = true;
	
}
void AObstaculo::Active()
{
}


void AObstaculo::BeginPlay()
{
	Super::BeginPlay();
	
}

void AObstaculo::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

