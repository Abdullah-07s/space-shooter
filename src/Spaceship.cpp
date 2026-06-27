#include "Spaceship.h"
#include<iostream>
#include<unistd.h>
using namespace std;

Spaceship::Spaceship() : Spaceship_Bullet()//Constructor
{
 int i=0,j=0;
 while (i < 6)//initial position of the spaceship
 {
  j=0;
  while (j < 6) {Spaceship_Position[i][j]=0; j++;}
  cout<<endl;
  i++;	
 }
 space_x=xforbullet=3;
 space_y=yforbullet=5;
 Spaceship_lives=3;
 Spaceship_Bullet.SetBulletPosition_y(yforbullet);
 Spaceship_Bullet.SetBulletPosition_x(xforbullet);
 Spaceship_Position[space_y][space_x] = 1;
 //initializing the derived class objects through reference of base abstract class
 Spaceship_AddOn[0]=new Lives();
 Spaceship_AddOn[1]=new Power_Up();
 Spaceship_AddOn[2]=new Fire();
 Spaceship_AddOn[3]=new Danger();
}

Spaceship::~Spaceship()//Destructor
{
 int i=0;
 while (i < 4) { delete Spaceship_AddOn[i]; i++; }//Free the heap memory
}

void Spaceship::ASA(char(&matrix)[6][6])//Fire
{
 if (matrix[space_y][space_x]=='L') {Spaceship_AddOn[0]->AddLives(Spaceship_lives);}//Add lives
 else if (matrix[space_y][space_x]=='P') {Spaceship_Bullet.SetTypeOfBullet("beam");}//Beam bullet
 else if (matrix[space_y][space_x]=='D') {--Spaceship_lives;}
 else if (matrix[space_y][space_x]=='F') {Spaceship_Bullet.SetTypeOfBullet("Fire");}//fire bullet
}

void Spaceship::ASC(char(&matrix)[6][6])//Collision
{
 if (matrix[space_y][space_x]=='@') 
 {
  --Spaceship_lives;
  matrix[space_y][space_x]='^';
 }
 else if (matrix[space_y][space_x]=='X')
 {
  --Spaceship_lives;
  matrix[space_y][space_x]='^';
 }
 else if (matrix[space_y][space_x]=='z')
 {
  --Spaceship_lives;
  matrix[space_y][space_x] = '^';
 }
 else if (matrix[space_y][space_x]=='o')
 {
  --Spaceship_lives;
  matrix[space_y][space_x]='^';
 }
 else if (matrix[space_y][space_x]=='&')
 {
  --Spaceship_lives;
  matrix[space_y][space_x]='^';
 }
 else if (matrix[space_y][space_x]=='$')
 {
  --Spaceship_lives;
  matrix[space_y][space_x]='^';
 }
}

void Spaceship::MoveSpaceship(char command, char(&matrix)[6][6])
{
 if ( (command=='W') || (command=='w') )//MOVE UP
 {
  if (space_y==0)//Spaceship is at the very front
  {
   matrix[space_y][space_x]='_';//Move the spaceship to the lower row of galactic space as the galaxy wraps around / Assigning the new position of our space ship
   //Place the ship at the bottom row
   space_y=5;
   ASC(matrix);
   ASA(matrix);
   matrix[space_y][space_x] = '^';
  }
  else//Just move the ship one block up
  {
   matrix[space_y][space_x]='_';
   --space_y;
   ASC(matrix);
   ASA(matrix);
   matrix[space_y][space_x]='^';
  }
 }
 else if ( (command=='S') || (command=='s') )//MOVE DOWN
 {
  if (space_y==5)//first check if the spaceship is already at the lowest most point
  {
   matrix[space_y][space_x]='_';
   //Place the ship at the top most row
   space_y=0;
   ASC(matrix);
   ASA(matrix);
   matrix[space_y][space_x]='^';
  }
  else//else just move one block position down
  {
   matrix[space_y][space_x]='_';
   ++space_y;
   ASC(matrix);
   ASA(matrix);
   matrix[space_y][space_x]='^';
   }
  }
  else if ( (command=='A') || (command=='a') )//MOVE LEFT
  {
   if (space_x==0)//first check if the spaceship is at the leftmost corner
   {
    matrix[space_y][space_x]='_';
    //Place the ship at the rightmost corner
    space_x=5;
    ASC(matrix);
    ASA(matrix);
    matrix[space_y][space_x]='^';
   }
   else//just move left
   {
    matrix[space_y][space_x]='_';
    --space_x;
    ASC(matrix);
    ASA(matrix);
    matrix[space_y][space_x]='^';
   }
  }
  else if ( (command=='D') || (command=='d') )//MOVE RIGHT
  {
   if (space_x==5)//first check if the spaceship is at the rightmost corner
   {
    matrix[space_y][space_x]='_';
    //Place the ship at the left most corner
    space_x=0;
    ASC(matrix);
    ASA(matrix);
    matrix[space_y][space_x]='^';
   }
   else//just move right
   {
    matrix[space_y][space_x]='_';
    ++space_x;
    ASC(matrix);
    ASA(matrix);
    matrix[space_y][space_x]= '^';
   }
  }
  else if ( (command=='Q') || (command=='q') )//MOVE UP DIAGONAL LEFT
  {
   if ( (space_y==0) && (space_x==0) )//First check if the spaceship is already in any corner
   {
    matrix[space_y][space_x]='_';
    space_y=5;
    space_x=5;
    ASC(matrix);
    ASA(matrix);
    matrix[space_y][space_x]='^';
   }
   else if ( (space_y==0) && (space_x!=0) )
   {
    matrix[space_y][space_x]='_';
    space_y=5;
    --space_x;
    ASC(matrix);
    ASA(matrix);
    matrix[space_y][space_x]='^';
   }
   else if ( (space_x==0) && (space_y!=0) )
   {
    matrix[space_y][space_x]='_';
    space_x=5;
    --space_y;
    ASC(matrix);
    ASA(matrix);
    matrix[space_y][space_x]='^';
   }
   else//just move up left diagonal
   { 
    matrix[space_y][space_x]='_';
    --space_y;
    --space_x;
    ASC(matrix);
    ASA(matrix);
    matrix[space_y][space_x]='^';
   }
  }
  else if ( (command=='E') || (command=='e') )//MOVE UP RIGHT DIAGONALLY
  {
   if ( (space_x==5) && (space_y==0) )//Firstcheck if the spaceship is already in any corner
   {
    matrix[space_y][space_x]='_';
    space_y=5;
    space_x=0;
    ASC(matrix);
    ASA(matrix);
    matrix[space_y][space_x]='^';
   }
   else if ( (space_y==0) && (space_x!=5) )
   {
    matrix[space_y][space_x]='_';
    space_y=5;
    ++space_x;
    ASC(matrix);
    ASA(matrix);
    matrix[space_y][space_x]='^';
   }
   else if ( (space_x==5) && (space_y!=0) )
   {
    matrix[space_y][space_x]='_';
    --space_y;
    space_x=0;
    ASC(matrix);
    ASA(matrix);
    matrix[space_y][space_x]='^';
   }
   else//just move up right diagonally
   {
    matrix[space_y][space_x]='_';
    --space_y;
    ++space_x;
    ASC(matrix);
    ASA(matrix);
    matrix[space_y][space_x]='^';
   }
  }
  else if ( (command=='Z') || (command=='z') )//MOVE DOWN LEFT DIAGONALLY
  {
   if ( (space_x==0) && (space_y==5) )//first check if spaceship is in any corner
   {
    matrix[space_y][space_x]='_';
    space_y=0;
    space_x=5;
    ASC(matrix);
    ASA(matrix);
    matrix[space_y][space_x]='^';
   }
   else if ( (space_y==5) && (space_x!=0) )
   {
    matrix[space_y][space_x]='_';
    --space_x;
    space_y=0;
    ASC(matrix);
    ASA(matrix);
    matrix[space_y][space_x]='^';
   }
   else if ( (space_x==0) && (space_y!=5) )
   {
    matrix[space_y][space_x]='_';
    space_x=5;
    ++space_y;
    ASC(matrix);
    ASA(matrix);
    matrix[space_y][space_x]='^';
   }
   else//JUST MOVE DOWN LEFT DIAGONALLY
   {
    matrix[space_y][space_x]='_';
    ++space_y;
    --space_x;
    ASC(matrix);
    ASA(matrix);
    matrix[space_y][space_x]='^';
   }
  }
  if ( (command=='C') || (command=='c') )//MOVE DOWN RIGHT DIAGONALLY
  {
   if ( (space_x==5) && (space_y==5) )//First check if the spaceship is already present in any corner
   {
    matrix[space_y][space_x]='_';
    space_x=0;
    space_y=0;
    ASC(matrix);
    ASA(matrix);
    matrix[space_y][space_x]='_';
   }
   else if ( (space_y==5) && (space_x!=5) )
   {
    matrix[space_y][space_x]='_';
    space_y=0;
    ++space_x;
    ASC(matrix);
    ASA(matrix);
    matrix[space_y][space_x]='^';
   }
   else if ( (space_x==5) && (space_y!=5) )
   {
    matrix[space_y][space_x]='_';
    space_x=0;
    ++space_y;
    ASC(matrix);
    ASA(matrix);
    matrix[space_y][space_x]='^';
   }
   else//Just move down right diagonally
   {
    matrix[space_y][space_x]='_';
    ++space_x;
    ++space_y;
    ASC(matrix);
    ASA(matrix);
    matrix[space_y][space_x]='^';
   }
  }
}

bool Spaceship::FireBullet(char (&matrix)[6][6],Player& p)
{
 if ( (Spaceship_Bullet.GetBulletPosition_y()>=0) && (Spaceship_Bullet.GetTypeOfBullet()!="beam") )//Bullet fire in the matrix will travel upwards only it will skip addons and effect enemies
 { 
  xforbullet=space_x;//for 1d fire bullet will always travel in straight line
  Spaceship_Bullet.SetBulletPosition_y(--yforbullet);
  if (Spaceship_Bullet.GetTypeOfBullet()=="fire")//if our bullet type is fire then
  {
   if ( (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='@') || (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='B') || (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet] == 'G') || (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='&') || (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='$') || (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet] == 'X') )//check if our bullet has hit any enemy element
   {
    matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]='_';
    p.UpdatePlayerHighscore(p.GetPlayerHighscore()+100);
    return false;
   }
   else if ( (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='P') || (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='L') || (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='F') || (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='D') ) {return false;}//Skip shooting any addons
   else//Display bullet
   {
    matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]='i';
    return true;
   }
  }
  else//the type of bullet is normal then
  {
   if ( (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='@') || (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='B' ) || (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='G') || (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='&') || (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='$') || (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='X') )//check if our bullet has hit any enemy element
   {
    matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]='_';
    p.UpdatePlayerHighscore(p.GetPlayerHighscore()+100);
    return false;
   }
   else if ( (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='P') || (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='L') || (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='F') || (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='D') ) {return false;}//Skip shooting any addons
   else if (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='o') {return false;}//Normal bullet can not pierce through the beam of player will need fire or power up addon to defeat monster
   else if (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='z') {matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]='_'; return false; }
   else {matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]='.'; return true;}
  }
 }
 else if ( (Spaceship_Bullet.GetBulletPosition_y()>=0) && (Spaceship_Bullet.GetBulletPosition_x()>=0) && (Spaceship_Bullet.GetBulletPosition_y()<=5) && (Spaceship_Bullet.GetBulletPosition_x()<=5) && (Spaceship_Bullet.GetTypeOfBullet()=="beam") )//For beam  
 {
  if ( (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='@') || (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='B') || (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='G') || (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='&') || (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='$') || (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='X') )//check if our bullet has hit any enemy element
  {
   matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]='_';
   p.UpdatePlayerHighscore(p.GetPlayerHighscore()+100);
   return false;
  }
  else if ( (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='P') || (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='L') || (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='F') || (matrix[Spaceship_Bullet.GetBulletPosition_y()][xforbullet]=='D') ){return false;}//Skip shooting any addons
  else//Just display the beam of spaceship
  {
   Spaceship_Bullet.SetBulletPosition_y(--yforbullet);
   matrix[Spaceship_Bullet.GetBulletPosition_y()][Spaceship_Bullet.GetBulletPosition_x()]='|';
   return true;
  }
 }
 else {return false;}
}
