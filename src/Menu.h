#pragma once
#include<string>

using namespace std;

class Menu
{
 public:
  void DMM();//Display Main Menu
  void DSS(string,int,int,double,string);//Display On Screen Stats
  void DPWS(string name);//Display Player Win Status
  void DPLS(string name);//Display Player Lose Status
  void DGI(string name);//Display Game Instructions
  void DGS() const;//Display Game Storyline
  void DIO();//Display Invalid Option
  void DM(char(&matrix)[6][6]);//Display GameMatrix
  void DG();//Display GoodBye
  void DW(string name);//Display Welcome
  void DFE();//Display Fire Engaged
  void DPU();//Display Power Upengaged
  void DisplayGamePaused();//
  void CommandPrompt();//
  void EnterPrompt();//
  void DPNFE();//Display Player Not Found Error
  void ExitGameHeader();//
  void Exitprompt();//
  void Saveprompt();//
  void DisplayGameSuccess();//
  void DisplayFileError();//
  void DisplayExitWithoutSave();//
  void DisplayGetName();//
  void DisplayGetID();//
  void Replayprompt();//
  void DisplayGameOver();//
};


