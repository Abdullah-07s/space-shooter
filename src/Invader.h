#pragma once
#include"Enemy.cpp"

class Invader : public Enemy
{
 protected:
  int Enemy_health;
 public:
  //Inherited pure vitual functions to be passed to invader derived classes
  virtual void DEH()=0;//Decrease Enemy Health
  virtual  void PlaceEnemy(char(&matrix)[6][6])=0;//
  virtual int GetEnemyHealth()=0;
  virtual void DropBomb(char(&matrix)[6][6])=0;//Bomb
};

