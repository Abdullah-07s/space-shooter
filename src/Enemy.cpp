#pragma once//To compile file once
#include "Enemy.h"

void Enemy::DropBomb(char(&matrix)[6][6]) {}//To be overriden in the Alpha beta and gamma classes
void Enemy::SetEnemySpeed(int speed) {} //to be overriden by invader class only
int Enemy::GetEnemySpeed() {return 1;}//to be overriden by invader class only
string Enemy::GetEnemyShape() {return "Circle";}//to be overriden by invader class only
