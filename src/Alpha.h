#pragma once
#include"Invader.cpp"

class Alpha : public Invader
{
 private:
  int Enemy_health;
  int Enemy_Speed;
  int alphapos_x;
  int alphapos_y;
  Bomb AlphaBomb;
 public:
  Alpha();//Constructor
  void DEH();//Decrease Enemy Health
  void PlaceEnemy(char(&matrix)[6][6]);//Enemy place
  int GetEnemyHealth();//Health
  void DropBomb(char (&matrix)[6][6]);//Bomb
};

