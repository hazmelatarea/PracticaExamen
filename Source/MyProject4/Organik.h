#pragma once

#include "CoreMinimal.h"
#include "BasuraCode.h"
#include "GameFramework/Actor.h"
#include "Organik.generated.h"


UCLASS()
class MYPROJECT4_API AOrganik : public ABasuraCode
{
	GENERATED_BODY()
	
protected:	
	// Sets default values for this actor's properties
	virtual void BeginPlay() override;

	void Caducar();

	FTimerHandle TimerHandle_Caducar;
};
