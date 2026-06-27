#include "Lives.h"

string Lives::GetTypeOfAddOn() { return "Lives"; }//Getter

void Lives::AddLives(int& lives) 
{
 int x=3;
 if (lives==x) {}//do nothing
 else {++lives;}//Increase lives
}


void Lives::RandomAddOn(char(&matrix)[6][6])
{
 bool flag=false;
 srand(time(0));
 randomfunctionlabel:
 int Live_x=0+rand()%5;
 int Live_y=0+rand()%5;
 int i=0,j=0;
 while (i < 6)
 {
  j=0; 
  while (j < 6)
  {
   if ( (matrix[i][j]=='L') || (matrix[i][j]=='F') || (matrix[i][j]=='P') ) {flag=true;}//Check if any addon is already present
   j++;
  }
  i++;
 }
 
 if ( (matrix[Live_y][Live_x]=='_') && (!flag) ) {matrix[Live_y][Live_x]='L';}
 else if (matrix[Live_y][Live_x] != '_' && !flag) {goto randomfunctionlabel;}//Repeat Untill empty matrix space is found
}
