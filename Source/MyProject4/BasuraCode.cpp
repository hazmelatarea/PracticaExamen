// Fill out your copyright notice in the Description page of Project Settings.


#include "BasuraCode.h"

// Sets default values
ABasuraCode::ABasuraCode()
	{
    PrimaryActorTick.bCanEverTick = false;

    Tipo = ETipoObjeto::Papel;

    Malla = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Malla"));

    RootComponent = Malla;

    Malla->SetSimulatePhysics(true);

    Malla->SetNotifyRigidBodyCollision(true);

    Malla->OnComponentHit.AddDynamic(
        this,
        &ABasuraCode::DetectarGolpe
    );

	}

void ABasuraCode::BeginPlay()
{
    Super::BeginPlay();
}


void ABasuraCode::Reciclar()
{
    //confirmar q es el correcto
	//Interfazpuntos->CambiarPuntos(puntos);
	Desaparecer();
}

void ABasuraCode::Desaparecer()
{
	Destroy();
}

void ABasuraCode::TocarSuelo()
{
}


void ABasuraCode::ComportamientoPropio()
{
}



ETipoObjeto ABasuraCode::GetTipo() const
{
	return Tipo;
}


void ABasuraCode::SpawnObject()
{

    TSubclassOf<AActor> Objeto;

    switch (Tipo)
    {
    case ETipoObjeto::Papel:
        Objeto = PapelBlueprint;
        break;

    case ETipoObjeto::Cristal:
        Objeto = CristalBlueprint;
        break;

    case ETipoObjeto::Plastico:
        Objeto = PlasticoBlueprint;
        break;

    case ETipoObjeto::Organico:
        Objeto = OrganicoBlueprint;
        break;
    }

    if (!Objeto)
    {
        UE_LOG(LogTemp, Warning, TEXT("No se ha asignado el Blueprint del objeto"));
        return;
    }

    FVector Location = GetActorLocation() + FVector(0, 0, 100);
    FRotator Rotation = GetActorRotation();

    GetWorld()->SpawnActor<AActor>(
        Objeto,
        Location,
        Rotation
    );
}

void ABasuraCode::DetectarGolpe(
    UPrimitiveComponent* Componente,
    AActor* OtroActor,
    UPrimitiveComponent* OtroComponente,
    FVector Impulso,
    const FHitResult& Hit
)
{
    if (!OtroActor)
        return;

    if (bHaTocadoSuelo)
        return;
//Le pongo tag en unreal al suelo
    if (OtroActor->ActorHasTag(FName("Suelo")))
    {
        bHaTocadoSuelo = true;

        TocarSuelo();
    }
}