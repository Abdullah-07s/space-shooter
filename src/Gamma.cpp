#include "Gamma.h"

void Gamma::DEH() {}//Done 

void Gamma::PlaceEnemy(char(&matrix)[6][6])
{
  bool flag = true;
  bool breakflag = false;
  while (flag)
  {
   srand(time(0));
   gammapos_x=rand()%6;
   gammapos_y=rand()%4;
   //check if any game element is present on that position before
   if ( (matrix[gammapos_y][gammapos_x]=='^') || (matrix[gammapos_y][gammapos_x]=='F') || ( matrix[gammapos_y][gammapos_x]=='P') || (matrix[gammapos_y][gammapos_x]=='L') || (matrix[gammapos_y][gammapos_x]=='@') || (matrix[gammapos_y][gammapos_x]=='&') || (matrix[gammapos_y][gammapos_x]=='$') || (matrix[gammapos_y][gammapos_x]=='X') || (matrix[gammapos_y][gammapos_x]=='B') || (matrix[gammapos_y][gammapos_x]=='G') ) {continue;}//Compare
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
    matrix[gammapos_y][gammapos_x]='B';
    flag=false;
   }
  }
 }
}


int Gamma::GetEnemyHealth() {return Enemy_health;}//Get health

void Gamma::DropBomb(char(&matrix)[6][6]) { GammaBomb.PBRP(matrix); }//Bomb
