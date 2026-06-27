#include "Bullet.h"

Bullet::Bullet()//Default constructor
{
 Bullet_position_y=Bullet_position_x=0;//Initialize
 damage=1;
 TypeOfBullet="normal";
}

void Bullet::SetTypeOfBullet(string type)
{
 if ( (type=="normal") || (type=="Normal") )//Normal bullets
 {
  damage=1;
  TypeOfBullet="normal";
 }
 else if ( (type=="fire") || (type=="Fire") )//Fire bullets
 {
  damage=3;
  TypeOfBullet="fire";
 }
 else if ( (type=="Beam") || (type=="beam") )//Beam
 {
  damage=1;
  TypeOfBullet="beam";
 }
}

string Bullet::GetTypeOfBullet() {return TypeOfBullet;}//Getter of bullets

//Setter
void Bullet::SetBulletPosition_y(int ypos) {this->Bullet_position_y = ypos;}
void Bullet::SetBulletPosition_x(int xpos) {this->Bullet_position_x = xpos;}

//Getter
int Bullet::GetBulletPosition_y() {return Bullet_position_y;}
int Bullet::GetBulletPosition_x() {return Bullet_position_x;}
