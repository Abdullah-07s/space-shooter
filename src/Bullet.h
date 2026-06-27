#pragma once
#include<string>

using namespace std;

class Bullet
{
 private:
  int damage;
  int Bullet_position_x;
  int Bullet_position_y;
  string TypeOfBullet;
 public:
  Bullet();
  void SetBulletPosition_x(int xpos);
  void SetBulletPosition_y(int ypos);
  int GetBulletPosition_y();
  int GetBulletPosition_x();
  void SetTypeOfBullet(string);
  string GetTypeOfBullet();
};

