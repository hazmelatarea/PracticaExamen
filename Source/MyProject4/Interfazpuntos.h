// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "Interfazpuntos.generated.h"

/**
 * 
 */
UCLASS()
class MYPROJECT4_API UInterfazpuntos : public UUserWidget
{
	GENERATED_BODY()
public:
	UFUNCTION(BlueprintCallable)
	void CambiarPuntos(int NuevoPuntos);
//sino no puedo usae el bruprintReadWrite
protected:
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int puntos=0;
};
