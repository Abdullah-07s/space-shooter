#pragma once
#include"Add_On.cpp"
#include<string>
#include<ctime>

using namespace std;

class Fire : public Add_On
{
 public:
 string GetTypeOfAddOn();
 void RandomAddOn(char(&matrix)[6][6]);
};

