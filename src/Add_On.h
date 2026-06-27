#pragma once
#include<string>

using namespace std;

class Add_On
{
 protected:
  string TypeOfAddOn;
 public:
  virtual void AddLives(int& lives);
  virtual void RandomAddOn(char(&matrix)[6][6])=0;
  virtual string GetTypeOfAddOn()=0;
};

