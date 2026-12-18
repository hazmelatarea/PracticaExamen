#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "ReciclajeHUD.generated.h"

class UTextBlock;

UCLASS()
class MYPROJECT4_API UReciclajeHUD : public UUserWidget
{
    GENERATED_BODY()

public:

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    int Puntos;
    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    int TiempoQqueda;
};