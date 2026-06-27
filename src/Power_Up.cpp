#include "Power_Up.h"

string Power_Up::GetTypeOfAddOn() {return "Power_Up";}//Getter

void Power_Up::RandomAddOn(char (&matrix)[6][6])
{
 bool flag = false;
 srand(time(0));
 randomfunctionlabel:
 int Power_x=0+rand()%5;
 int Power_y=0+rand()%5;
 int i=0,j=0;

 while (i < 6)
 {
  j=0;
  while (j < 6)
  {
   if ( (matrix[i][j] == 'L') || (matrix[i][j]=='F') || (matrix[i][j]=='P') ) {flag=true;}//Check if any addon is already present		
   j++;
  }
  i++;
 }

 if ( (matrix[Power_y][Power_x]=='_') && (!flag) ) {matrix[Power_y][Power_x]='P';}
 else if ( (matrix[Power_y][Power_x]!='_') && (!flag) ) { goto randomfunctionlabel; }//Repeat Untill empty matrix space is found	
}

