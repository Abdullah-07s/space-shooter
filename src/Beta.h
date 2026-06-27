#pragma once
#include"Invader.cpp"
#include<ctime>

class Beta : public Invader
{
 private:
  int Enemy_health;
  int betapos_x;
  int betapos_y;
  Bomb BetaBomb;
 public:
  void DEH();//Decrease Enemy Health
  void PlaceEnemy(char(&matrix)[6][6]);//Place
  int GetEnemyHealth();//Health
  void DropBomb(char(&matrix)[6][6]);//Bomb
};

