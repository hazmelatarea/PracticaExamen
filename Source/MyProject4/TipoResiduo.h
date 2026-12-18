#pragma once

#include "CoreMinimal.h"
#include "TipoResiduo.generated.h"

UENUM(BlueprintType)
enum class ETipoObjeto: uint8
{
	Cristal,
	Plastico,
	Papel,
	Organico,
};