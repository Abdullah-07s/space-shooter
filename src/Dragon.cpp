#include "Dragon.h"

Dragon::Dragon() {int x=6;Enemy_health=6;}//Constructor
 
void Dragon::DEH()
{
 int x=6;
 if (Enemy_health<=0)//If health gets to 0 reset
 {
  Enemy_health=x;
  --Enemy_health;
 }
 else {--Enemy_health;}
}

void Dragon::PlaceEnemy(char(&matrix)[6][6])
{
 bool flag = true;
  bool breakflag = false;
  while (flag)
  {
   srand(time(0));
   dragonpos_x=rand()%6;
   dragonpos_y=rand()%4;
   //check if any game element is present on that position before
   if ( (matrix[dragonpos_y][dragonpos_x]=='^') || (matrix[dragonpos_y][dragonpos_x]=='F') || ( matrix[dragonpos_y][dragonpos_x]=='P') || (matrix[dragonpos_y][dragonpos_x]=='L') || (matrix[dragonpos_y][dragonpos_x]=='@') || (matrix[dragonpos_y][dragonpos_x]=='&') || (matrix[dragonpos_y][dragonpos_x]=='$') || (matrix[dragonpos_y][dragonpos_x]=='X') || (matrix[dragonpos_y][dragonpos_x]=='B') || (matrix[dragonpos_y][dragonpos_x]=='G') ) {continue;}//Compare
   else//If not then place the Alpha enemy on that position
   {
    int i=0,j=0;
    while (i < 4)
    {
     while(j < 6)
     {
      if ( (matrix[i][j]=='@') || (matrix[i][j]=='B') || (matrix[i][j]=='G') || (matrix[i][j]=='&') || (matrix[i][j]=='$') ) {breakflag=true;}
      j++;
     }
    i++;
   }
   if (breakflag) {break;}//If not true
   else//If true
   {
    DropBomb(matrix);
    matrix[dragonpos_y][dragonpos_x]='B';
    flag = false;
   }
  }
 }
}

int Dragon::GetEnemyHealth() {return Enemy_health;}//Getter

void Dragon::DragonFire(char(&matrix)[6][6])//Fire
{
 bool flag=true;
 int x=4;
 while (flag)
 {
  ++dragonpos_y;//Change position
  if (dragonpos_y==x)//Monster beam goes till the 4th row to give spaceship the buffer of last two rows to kill the monster
  {
   dragonpos_y=0;
   flag=false;
  }	
  else//Not
  {
   matrix[dragonpos_y][original_x_copy]='z';//Change position
   ++dragonpos_x;
   matrix[dragonpos_y][dragonpos_x]='z';
   --changing_x_copy;
   matrix[dragonpos_y][changing_x_copy] = 'z';
  }
 }
}
