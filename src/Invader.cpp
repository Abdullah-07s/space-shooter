#pragma once
#include "Invader.h"

void Invader::PlaceEnemy(char(&matrix)[6][6]) {} //To be overriden in invader derived classes

void Invader::DEH() {}//To be overriden in Invader derived classes

int Invader::GetEnemyHealth() {return Enemy_health;}//Getter
