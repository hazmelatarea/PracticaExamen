#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "ReciclajeGameMode.generated.h"

class UReciclajeHUD;
class APanelReciclaje;

UCLASS()
class MYPROJECT4_API AReciclajeGameMode : public AGameModeBase
{
    GENERATED_BODY()

public:

    AReciclajeGameMode();

protected:

    virtual void BeginPlay() override;

    FTimerHandle TemporizadorPartida;

    void ActualizarTiempo();

public:

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Partida")
    int Puntuacion = 0;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Partida")
    float TiempoPartida = 300.0f;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Partida")
    float TiempoRestante = 300.0f;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Partida")
    bool bPartidaTerminada = false;

    // Referencia al panel del mapa
    UPROPERTY()
    UReciclajeHUD* HUD;

    UFUNCTION(BlueprintCallable, Category = "Partida")
    void SumarPuntos(int Cantidad);

    UFUNCTION(BlueprintCallable, Category = "Partida")
    void RestarPuntos(int Cantidad);

    UFUNCTION(BlueprintCallable, Category = "Partida")
    void TerminarPartida();

    void ChangePoints();
    void ChangeTime();
};