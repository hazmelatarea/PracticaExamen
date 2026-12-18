#include "AContenedor.h"
#include "BasuraCode.h"
#include "ReciclajeGameMode.h"

#include "Components/StaticMeshComponent.h"
#include "Components/BoxComponent.h"
#include "Engine/World.h"

AContenedor::AContenedor()
{
    PrimaryActorTick.bCanEverTick = false;

    Malla = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Malla"));
    RootComponent = Malla;

    ZonaDeteccion = CreateDefaultSubobject<UBoxComponent>(TEXT("ZonaDeteccion"));
    ZonaDeteccion->SetupAttachment(RootComponent);

    ZonaDeteccion->SetCollisionEnabled(ECollisionEnabled::QueryOnly);
    ZonaDeteccion->SetCollisionObjectType(ECC_WorldDynamic);
    ZonaDeteccion->SetCollisionResponseToAllChannels(ECR_Ignore);
    ZonaDeteccion->SetCollisionResponseToChannel(ECC_WorldDynamic, ECR_Overlap);

    ZonaDeteccion->SetGenerateOverlapEvents(true);

    TipoAceptado = ETipoObjeto::Organico;
}

void AContenedor::BeginPlay()
{
    Super::BeginPlay();

    ZonaDeteccion->OnComponentBeginOverlap.AddDynamic(
        this,
        &AContenedor::DetectarBasura
    );
}

void AContenedor::DetectarBasura(
    UPrimitiveComponent* Componente,
    AActor* OtroActor,
    UPrimitiveComponent* OtroComponente,
    int32 OtroIndice,
    bool bBarrido,
    const FHitResult& Hit
)
{
    if (!OtroActor)
    {
        return;
    }

    ABasuraCode* Basura = Cast<ABasuraCode>(OtroActor);

    if (Basura)
    {
        ProcesarBasura(Basura);
    }
}

void AContenedor::ProcesarBasura(ABasuraCode* Basura)
{
    if (!Basura)
    {
        return;
    }

    AReciclajeGameMode* GM =
        GetWorld()->GetAuthGameMode<AReciclajeGameMode>();

    if (!GM || GM->bPartidaTerminada)
    {
        return;
    }

    if (Basura->GetTipo() == TipoAceptado)
    {
        int Puntos = 0;

        switch (Basura->GetTipo())
        {
        case ETipoObjeto::Organico:
            Puntos = 10;
            break;

        case ETipoObjeto::Plastico:
            Puntos = 10;
            break;

        case ETipoObjeto::Cristal:
            Puntos = 20;
            break;

        case ETipoObjeto::Papel:
            Puntos = 15;
            break;
        }

        GM->SumarPuntos(Puntos);
    }
    else
    {
        GM->RestarPuntos(5);
    }

    Basura->Desaparecer();
}

ETipoObjeto AContenedor::GetTipoAceptado() const
{
    return TipoAceptado;
}