// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "BasuraCode.h"
#include "GameFramework/Actor.h"
#include "Plastik.generated.h"

UCLASS()
class MYPROJECT4_API APlastik : public ABasuraCode
{
	GENERATED_BODY()
	
public:	

	virtual void BeginPlay() override;
	virtual void TocarSuelo() override;
private:
	int Puntos = 0;


};
