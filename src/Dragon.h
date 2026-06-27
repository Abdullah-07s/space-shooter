#pragma once
#include"Enemy.cpp"
#include<ctime>

class Dragon : public Enemy
{
  int Enemy_health;
  int dragonpos_x;
  int dragonpos_y;
  int original_x_copy;
  int changing_x_copy;
 public:
  Dragon();
  void DEH();//Decrease Enemy Health
  void PlaceEnemy(char(&matrix)[6][6]);//Place
  int GetEnemyHealth();//Latest health
  void DragonFire(char(&matrix)[6][6]);//Fire
};

