#include "Monster.h"
using namespace std;

Monster::Monster() {int x=3;Enemy_health=x;}//Constructor

void Monster::DEH()
{
 int x=0;
 if (Enemy_health<=x)
 {
  Enemy_health=3;
  --Enemy_health;
 }
 else {--Enemy_health;}
}

void Monster::PlaceEnemy(char(&matrix)[6][6])
{
 bool flag=true;
 bool breakflag=false;
 while (flag)//Place it
 {
  srand(time(0));
  monsterpos_x=rand()%6;
  monsterpos_y=0;
		
  //check if any game element is present on that position before
  if ( (matrix[monsterpos_y][monsterpos_x]=='^') || (matrix[monsterpos_y][monsterpos_x]=='F') || (matrix[monsterpos_y][monsterpos_x]=='P') || (matrix[monsterpos_y][monsterpos_x]=='L') || (matrix[monsterpos_y][monsterpos_x]=='@') || (matrix[monsterpos_y][monsterpos_x]=='&') || (matrix[monsterpos_y][monsterpos_x]=='$') || (matrix[monsterpos_y][monsterpos_x]=='X') || (matrix[monsterpos_y][monsterpos_x]=='B') || (matrix[monsterpos_y][monsterpos_x]=='G') ) {continue;}
  else//If not then place the Alpha enemy on that position
  {
   int i=0,j=0;
   while (i < 4)
   {
    j=0;
    while (j < 6)
    {
     if (matrix[i][j] == '@' || matrix[i][j] == 'B' || matrix[i][j] == 'G' || matrix[i][j] == '&' || matrix[i][j] == '$') {breakflag=true;}
    j++;	
    }
    i++;
   }

 if (breakflag) {break;}
 else
 {
  matrix[monsterpos_y][monsterpos_x]='$';
  ThrowBeam(matrix);
  flag=false;
 }}}}

int Monster::GetEnemyHealth() {return Enemy_health;}//Getter

void Monster::ThrowBeam(char(&matrix)[6][6])
{
 bool flag=true;
 while (flag)//While true
 {
  ++monsterpos_y;
  if (monsterpos_y == 4)//Monster beam goes till the 4th row to give spaceship the buffer of last two rows to kill the monster
  {
   monsterpos_y=0;
   flag=false;
  }
  else {matrix[monsterpos_y][monsterpos_x]='o';}
 }
}

