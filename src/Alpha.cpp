#include "Alpha.h"
#include<iostream>
using namespace std;

Alpha::Alpha()
{
 int a=200,z=0;
 Enemy_Speed=a;//Set speed
 //Set position
 alphapos_y=z;
 alphapos_x=z;
}

void Alpha::DEH() {}//Called already

void Alpha::PlaceEnemy(char(&matrix)[6][6])
{
 bool flag=1;
 bool breakflag=0;
 while (flag)
 {
  srand(time(0));
  alphapos_x=rand()%6;
  alphapos_y=rand()%4;
  //check if any game element is present on that position before
  if ( (matrix[alphapos_y][alphapos_x]=='^') || (matrix[alphapos_y][alphapos_x]=='F') || (matrix[alphapos_y][alphapos_x]=='P') || (matrix[alphapos_y][alphapos_x]=='L') || (matrix[alphapos_y][alphapos_x]=='@') || (matrix[alphapos_y][alphapos_x]=='&') || (matrix[alphapos_y][alphapos_x]=='$') || (matrix[alphapos_y][alphapos_x]=='X') || (matrix[alphapos_y][alphapos_x]=='B') || (matrix[alphapos_y][alphapos_x]=='G') )
  { continue; }
 
 else //If not then place the Alpha enemy on that position
 {
  int i=0,j=0;
  while (i<4)
  {
   j=0;
   while (j<6)
   {
    if ( (matrix[i][j]=='@') || (matrix[i][j]=='B') || (matrix[i][j]=='G') || (matrix[i][j]=='&') || (matrix[i][j]=='$') ) { breakflag=true; }//Change state
    j++;
   }
   i++;
 }
  if (breakflag) break;
  else
  {
   DropBomb(matrix);
   matrix[alphapos_y][alphapos_x]='@';
   flag=false;
  }}}}

int Alpha::GetEnemyHealth() { return Enemy_health; }

void Alpha::DropBomb(char (&matrix)[6][6]) { AlphaBomb.PBRP(matrix); }
