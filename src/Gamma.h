#pragma once
#include"Invader.cpp"
#include<ctime>

class Gamma : public Invader
{
 private:
  int Enemy_health;
  int gammapos_x;
  int gammapos_y;
  Bomb GammaBomb;
 public:
  void DEH();//Decrease Enemy Health
  void PlaceEnemy(char(&matrix)[6][6]);//Place
  int GetEnemyHealth();//Get health
  void DropBomb(char(&matrix)[6][6]);//Bomb
};

