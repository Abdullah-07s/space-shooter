#include "Beta.h"

void Beta::DEH() {}//Already made

void Beta::PlaceEnemy(char(&matrix)[6][6])
{
  bool flag = true;
  bool breakflag = false;
  while (flag)
  {
   srand(time(0));
   betapos_x=rand()%6;
   betapos_y=rand()%4;
   //check if any game element is present on that position before
   if ( (matrix[betapos_y][betapos_x]=='^') || (matrix[betapos_y][betapos_x]=='F') || ( matrix[betapos_y][betapos_x]=='P') || (matrix[betapos_y][betapos_x]=='L') || (matrix[betapos_y][betapos_x]=='@') || (matrix[betapos_y][betapos_x]=='&') || (matrix[betapos_y][betapos_x]=='$') || (matrix[betapos_y][betapos_x]=='X') || (matrix[betapos_y][betapos_x]=='B') || (matrix[betapos_y][betapos_x]=='G') ) {continue;}//Compare
   else//If not then place the Alpha enemy on that position
   {
    int i=0,j=0;
    while (i < 4)
    {
     j=0;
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
    matrix[betapos_y][betapos_x]='B';
    flag = false;
   }
  }
 }
}

int Beta::GetEnemyHealth() {return Enemy_health;}//Getter

void Beta::DropBomb(char(&matrix)[6][6]) {BetaBomb.PBRP(matrix);}//Bomb drop
