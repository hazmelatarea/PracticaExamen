#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Components/StaticMeshComponent.h"
#include "TipoResiduo.h"
#include "BasuraCode.generated.h"

USTRUCT(BlueprintType)
struct FObjetoInventario
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	ETipoObjeto Tipo;
};
UCLASS(Blueprintable)
class MYPROJECT4_API ABasuraCode : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ABasuraCode();
	virtual void BeginPlay() override;

	UFUNCTION(BlueprintCallable)
	void SpawnObject();

	UFUNCTION(BlueprintCallable)
	void Reciclar();

	UFUNCTION(BlueprintCallable)
	void Desaparecer();

	UFUNCTION(BlueprintCallable)
	virtual void TocarSuelo();

	UFUNCTION(BlueprintCallable)
	void ComportamientoPropio(/*Basura*/);
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Caja")
	ETipoObjeto Tipo;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Caja")
	TArray<FObjetoInventario> Inventario;

	UFUNCTION(BlueprintCallable, BlueprintPure, Category = "Caja")
	ETipoObjeto GetTipo() const;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Objetos")
	TSubclassOf<AActor> PapelBlueprint;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Objetos")
	TSubclassOf<AActor> CristalBlueprint;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Objetos")
	TSubclassOf<AActor> PlasticoBlueprint;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Objetos")
	TSubclassOf<AActor> OrganicoBlueprint;
	
	UFUNCTION()
	void DetectarGolpe(
		UPrimitiveComponent* Componente,
		AActor* OtroActor,
		UPrimitiveComponent* OtroComponente,
		FVector Impulso,
		const FHitResult& Hit
	);

	bool bHaTocadoSuelo = false;
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly)
	UStaticMeshComponent* Malla;
protected:
	int Puntos = 0;


	
};
