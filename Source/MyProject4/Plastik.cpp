// Fill out your copyright notice in the Description page of Project Settings.


#include "Plastik.h"

// Sets default values

void APlastik::BeginPlay()
{
    Super::BeginPlay();

    Tipo = ETipoObjeto::Plastico;

    Puntos = 10;
}

void APlastik::TocarSuelo()
{
    Puntos = 0;
}