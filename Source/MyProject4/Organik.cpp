
#include "Organik.h"

// Sets default values


// Called when the game starts or when spawned
void AOrganik::BeginPlay()
{
	Super::BeginPlay();

    Tipo = ETipoObjeto::Organico;

    Puntos = 10;

    //Que locura el autocompletado
	GetWorldTimerManager().SetTimer(TimerHandle_Caducar, this, &AOrganik::Caducar, 10.0f, false);
}

void AOrganik::Caducar()
{

    Desaparecer();
}


