#include "ReciclajeGameMode.h"
#include "ReciclajeHUD.h"
#include "EngineUtils.h"
#include "TimerManager.h"
#include "Components/WidgetComponent.h"
#include "Blueprint/UserWidget.h"

AReciclajeGameMode::AReciclajeGameMode()
{
    Puntuacion = 0;
    TiempoPartida = 300.0f;
    TiempoRestante = TiempoPartida;
    bPartidaTerminada = false;

    HUD = nullptr;
}

void AReciclajeGameMode::BeginPlay()
{
    Super::BeginPlay();

    Puntuacion = 0;
    TiempoRestante = TiempoPartida;
    bPartidaTerminada = false;

    // Buscar el widget que ya existe en el mapa
    for (TActorIterator<AActor> It(GetWorld()); It; ++It)
    {
        UActorComponent* Componente = It->GetComponentByClass(
            UWidgetComponent::StaticClass()
        );

        if (Componente)
        {
            UWidgetComponent* WidgetComp = Cast<UWidgetComponent>(Componente);

            if (WidgetComp)
            {
                HUD = Cast<UReciclajeHUD>(
                    WidgetComp->GetUserWidgetObject()
                );

                if (HUD)
                {
                    break;
                }
            }
        }
    }

    ChangePoints();
    ChangeTime();

    // Iniciar temporizador
    GetWorldTimerManager().SetTimer(
        TemporizadorPartida,
        this,
        &AReciclajeGameMode::ActualizarTiempo,
        1.0f,
        true
    );
}

void AReciclajeGameMode::ActualizarTiempo()
{
    if (bPartidaTerminada)
        return;

    TiempoRestante -= 1.0f;

    if (TiempoRestante <= 0.0f)
    {
        TiempoRestante = 0.0f;
        TerminarPartida();
    }

    ChangeTime();
}

void AReciclajeGameMode::SumarPuntos(int Cantidad)
{
    if (bPartidaTerminada)
        return;

    Puntuacion += Cantidad;

    ChangePoints();
}

void AReciclajeGameMode::RestarPuntos(int Cantidad)
{
    if (bPartidaTerminada)
        return;

    Puntuacion -= Cantidad;

    ChangePoints();
}

void AReciclajeGameMode::TerminarPartida()
{
    bPartidaTerminada = true;

    GetWorldTimerManager().ClearTimer(TemporizadorPartida);

    UE_LOG(LogTemp, Warning, TEXT("PARTIDA TERMINADA"));
    UE_LOG(LogTemp, Warning, TEXT("Puntuacion final: %d"), Puntuacion);
}

void AReciclajeGameMode::ChangePoints()
{
    if (HUD)
    {
        HUD->Puntos = Puntuacion;
    }
}

void AReciclajeGameMode::ChangeTime()
{
    if (HUD)
    {
        HUD->TiempoQqueda = TiempoRestante;
    }
}