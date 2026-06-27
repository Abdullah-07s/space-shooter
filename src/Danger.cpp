#include "Danger.h"

string Danger::GetTypeOfAddOn() {return "Danger";}//Getter

void Danger::RandomAddOn(char(&matrix)[6][6])
{
 bool flag=false;
 srand(time(0));
 randomfunctionlabel:
 int Danger_x=0+rand()%5;//Set x
 int Danger_y=0+rand()%5;//set y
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

 if ( (matrix[Danger_y][Danger_x]=='_') && (!flag) ) {matrix[Danger_y][Danger_x]='D';}
 else if (matrix[Danger_y][Danger_x] != '_' && !flag) {goto randomfunctionlabel;}//Repeat Untill empty matrix space is found	
}
