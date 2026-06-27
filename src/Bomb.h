#pragma once
#include<ctime>
#include<stdlib.h>

class Bomb
{
 private:
  int Bombpos_x;
  int Bombpos_y;
 public:
  void PBRP(char (&matrix)[6][6]);//Place Bomb On Random Position
};

