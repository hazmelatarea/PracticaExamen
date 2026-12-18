
#pragma once

#include "CoreMinimal.h"
#include "BasuraCode.h"
#include "kristal.generated.h"

/**
 * 
 */
UCLASS()
class MYPROJECT4_API Akristal : public ABasuraCode
{
    GENERATED_BODY()

public:

    virtual void BeginPlay() override;

    virtual void TocarSuelo() override;
};
