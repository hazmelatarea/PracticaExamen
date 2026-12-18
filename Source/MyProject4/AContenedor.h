#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "AContenedor.generated.h"

class UStaticMeshComponent;
class UBoxComponent;

UCLASS()
class MYPROJECT4_API AContenedor : public AActor
{
    GENERATED_BODY()

public:
    AContenedor();

protected:
    virtual void BeginPlay() override;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Contenedor")
    UStaticMeshComponent* Malla;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Contenedor")
    UBoxComponent* ZonaDeteccion;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Contenedor")
    ETipoObjeto TipoAceptado;

    UFUNCTION()
    void DetectarBasura(
        UPrimitiveComponent* Componente,
        AActor* OtroActor,
        UPrimitiveComponent* OtroComponente,
        int32 OtroIndice,
        bool bBarrido,
        const FHitResult& Hit
    );

public:
    UFUNCTION(BlueprintCallable, Category = "Contenedor")
    void ProcesarBasura(class ABasuraCode* Basura);

    UFUNCTION(BlueprintCallable, BlueprintPure, Category = "Contenedor")
    ETipoObjeto GetTipoAceptado() const;
};