#pragma once
#include"Add_On.cpp"
#include<ctime>
#include<string>

class Power_Up : public Add_On
{
 public:
  string GetTypeOfAddOn();
  void RandomAddOn(char(&matrix)[6][6]);
};

