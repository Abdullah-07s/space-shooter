#pragma once
#include"Bomb.cpp"
#include<unistd.h>
#include<ctime>
#include<string>
using namespace std;

class Enemy
{
 protected:
  string Enemy_Shape;
  int Enemy_Speed;
  int Enemy_health;
 public:
  virtual void DEH()=0;//Decrease Enemy Health
  virtual  void PlaceEnemy(char(&matrix)[6][6])=0;//Position
  virtual int GetEnemyHealth()=0;//Health
  virtual void DropBomb(char(&matrix)[6][6]);//Bomb
  virtual void SetEnemySpeed(int speed);//set Speed
  virtual int GetEnemySpeed();//get speed
  virtual string GetEnemyShape();//Shape
};

