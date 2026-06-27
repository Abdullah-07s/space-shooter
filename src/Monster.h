#pragma once
#include"Enemy.cpp"
#include<ctime>
#include<iostream>
#include<unistd.h>
class Monster : public Enemy
{
 private: 
  int Enemy_health;
  int monsterpos_x; 
  int monsterpos_y;
 public:
  Monster();//Constructor
  int GetEnemyHealth();//Getter
  void DEH();//Decrease Enemy Health
  void PlaceEnemy(char(&matrix)[6][6]);//Place
  void ThrowBeam(char(&matrix)[6][6]);//Beam
};

