#pragma once
#include"Add_On.cpp"
#include<ctime>
#include<string>

class Danger : public Add_On
{
 string GetTypeOfAddOn();
 void RandomAddOn(char(&matrix)[6][6]);
};

