#pragma once
#include<string>
#include<ctime>
#include"Add_On.cpp"

using namespace std;

class Lives : public Add_On
{
 public:
 string GetTypeOfAddOn();
 void RandomAddOn(char(&matrix)[6][6]);
 void AddLives(int &lives);          
};

