#include "Bomb.h"

void Bomb::PBRP(char(&matrix)[6][6])
{
 bool flag=true;
 int y=4,x=6;
 while (flag)
 {
  srand(time(0));
  Bombpos_y=rand()%x;
  Bombpos_x=rand()%y;

  //always place bomb once and uniquely
  if ( (matrix[Bombpos_y][Bombpos_x]=='^') || (matrix[Bombpos_y][Bombpos_x]=='F') || (matrix[Bombpos_y][Bombpos_x]=='P') || (matrix[Bombpos_y][Bombpos_x]=='L') || (matrix[Bombpos_y][Bombpos_x]=='@') || (matrix[Bombpos_y][Bombpos_x]=='&') || (matrix[Bombpos_y][Bombpos_x]=='$') || (matrix[Bombpos_y][Bombpos_x]=='X') || (matrix[Bombpos_y][Bombpos_x]=='B') || (matrix[Bombpos_y][Bombpos_x]=='G') ) {continue;}
		
  else//If not then place the Bomb on that position
  {
   matrix[Bombpos_y][Bombpos_x]='X';//Change it
   flag=false;
   break;
  }
 }
}
