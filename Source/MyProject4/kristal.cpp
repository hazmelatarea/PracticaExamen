// Fill out your copyright notice in the Description page of Project Settings.


#include "kristal.h"

void Akristal::BeginPlay()
{
    Super::BeginPlay();

    Tipo = ETipoObjeto::Cristal;

    Puntos = 20;
}
void Akristal::TocarSuelo()
{
    Desaparecer();
}