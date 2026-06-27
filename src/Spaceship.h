#pragma once
#include"Add_On.cpp"
#include"Power_Up.cpp"
#include"Lives.cpp"
#include"Danger.cpp"
#include"Fire.cpp"
#include"Bullet.cpp"
#include"Player.cpp"

class Spaceship 
{
 public:
  int Spaceship_Position[6][6];//To be represented on Galactic matrix
  int space_x,space_y;
  int Spaceship_lives;
  int yforbullet,xforbullet;
  Add_On* Spaceship_AddOn[4];
  Bullet Spaceship_Bullet;

  Spaceship();
  ~Spaceship();
  bool FireBullet(char (&matrix)[6][6],Player& p);
  void MoveSpaceship(char command,char(&matrix)[6][6]);
  void ASA(char(&matrix)[6][6]);//Action On Spaceship AddOns
  void ASC(char(&matrix)[6][6]);//Action On Spaceship Collision
};

