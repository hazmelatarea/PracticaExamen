// Fill out your copyright notice in the Description page of Project Settings.


#include "Paper.h"

void APaper::BeginPlay()
{
    Super::BeginPlay();

    Tipo = ETipoObjeto::Papel;

    Puntos = 15;
}
void APaper::TocarSuelo()
{
    Desaparecer();
}