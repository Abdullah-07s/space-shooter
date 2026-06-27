#include "Menu.h"
#include"Player.h"
#include<iostream>
using namespace std;

void Menu::DMM()
{
 cout<<"\n\t\t##################################################";
 cout<<"\n\t\t#                                                #";
 cout<<"\n\t\t#                 SPACESHOOTER                   #";
 cout<<"\n\t\t#                                                #";
 cout<<"\n\t\t##################################################";
 cout<<"\n\t\t|                                                |";
 cout<<"\n\t\t|              Press 1 For New Game              |";
 cout<<"\n\t\t|                                                |";
 cout<<"\n\t\t|              Press 2 To Continue Game          |";
 cout<<"\n\t\t|                                                |";
 cout<<"\n\t\t|              Press 3 To Exit game              |";
 cout<<"\n\t\t|________________________________________________|";
}

void Menu::DSS(string name,int lvl,int lvs,double score,string badge) { cout<<"\n\nGame Level: "<<lvl<<"\n\nLives left: "<<lvs<<"\n\n"<<name<<" highscore: "<<score<<"\n\n"<<name<<" Badge: "<<badge; }

void Menu::DPWS(string name) {system("CLEAR"); cout<<"\n\n\n\n\n\n\n\n\n\n\t\t\t\t\t"<<" YOU WON COMMANDER "<<name<<" THE GALAXY IS SAFE NOW";}
void Menu::DPLS(string name) {system("CLEAR");cout<< "\n\n\n\n\n\n\n\n\n\n\t\t\t\t\t"<<" YOU LOST COMMANDER "<<name<<" THE SPACESHIP HAS BEEN DESTROYED";}

void Menu::DGI(string name)
{
 system("CLEAR");//Displaying all the rules and instructions of spaceshooter
 cout<<endl<<name<<", You are the commander of the ship\nYou have to save the ship at allcosts from enemies.\nThere are a total of 3 levels.\nAt each level the difficulty increases.\nTo aid you in your journey, The guardians have made certain Add Ons P F L \nfor the ship which you will recieve at random intervals.\nyou will maneuver the ship using W A S D Q E Z C keys\nTo fire the bullets use the F key\nPlease note that normal bullets won't effect the beam of MONSTER\nTo defeat MONSTER enemy you will need fire or beam bullets which you can only achive\nby acquiring the F OR P Addons\nTo pause the game at any time press P\nTo Exit game at any time press R\nGOOD LUCK COMMANDER!!!"<<endl<<endl;
 system("Pause");
}

void Menu::DGS() const
{
 system("CLEAR");//Displaying the main storyline of spaceshooter
 cout<<"Our galaxy is attacked by enemies.\nThe enemy invaders beat our squad, they destroyed all of galactica.\nSpace team is waiting for your order.\nPlease command the ship to protect the galaxy and the surrounding asteroids."<<endl<<endl;
 system("Pause");
}

void Menu::DW(string name)
{
 system("CLEAR");
 cout<<"\n\t\tWELCOME BACK "<<name<<endl<<endl<<endl<<endl;
 system("Pause");
}

void Menu::DM(char(&matrix)[6][6])
{
 int i=0,j=0;
 while (i < 6)
 {
  j=0;
  while (j < 6) {cout<<"\t\t"<<matrix[i][j]<< "   "; j++; }//Display
  cout<<"\n\n";
  i++;
 }
}

void Menu::DFE() { cout<<"\n\n**FIRE BULLETS ENGAGED"; }

void Menu::DPU() { cout<<"\n\n**POWER UP MODE ENGAGED"; }

void Menu::DisplayGamePaused() 
{
 system("CLEAR");
 cout<<"\n\n\n\n\n\n\t\t\t\tPAUSED"<<endl<<endl;
 system("Pause");
}

void Menu::CommandPrompt() { cout<<"\n\n\t\t\t\t\t\tCOMMAND: "; }
void Menu::EnterPrompt() { cout<<"\nEnter: "; }
void Menu::DPNFE() { cout<<"\n\n\n\n\t\t\t\t\tPLAYER NOT FOUND"<<endl;}

void Menu::DG()
{
 system("CLEAR");
 cout<<"\n\n\n\n\n\t\t\t\t\t\tGoodBye"<<endl<<endl;
 system("Pause");
}

void Menu::DIO() { cout<<"\n\n\n\t\t\tInvalid Option";}

void Menu::ExitGameHeader()
{
 system("CLEAR");
 cout<<"\n\n\n\t\t\t\tEXIT GAME\n\n";
}

void Menu::Exitprompt() {cout<<endl<<"Are you sure you want to exit ?"<<endl<<"press Y for yes and N for No : "; }
void Menu::Saveprompt() {cout<<endl<<"Do you want to save the Progress ?"<<endl<<"Press Y for yes and N for no: ";}

void Menu::DisplayGameSuccess()
{
 system("CLEAR");
 cout<<"\n\n\n\t\t\tGAME SAVED SUCCESSFULLY !";
}

void Menu::DisplayFileError() {cout<<"\n\n\n\t\t\t\tFATAL ERROR! NO SAVE FILE FOUND";}

void Menu::DisplayExitWithoutSave()
{
 system("CLEAR");
 cout<<"\n\n\n\n\t\t\t\t\t\tGAME EXITED WITHOUT SAVE\n\n\n\n\n\n\n\n\n\n";
}

void Menu::DisplayGetName() {cout<<"\n\t\tENTER PLAYER NAME: ";}

void Menu::DisplayGetID() {cout<<"\n\t\tENTER A UNIQUE ID: ";}

void Menu::Replayprompt() {cout<<endl<<"Do you want to replay the game commander ?"<<endl<<"press Y for yes and N for No : ";}

void Menu::DisplayGameOver()
{
 system("CLEAR");
 cout<<"\n\n\n\n\n\t\t\t\t\tGAME OVER"<<endl<<endl<<endl;
 system("Pause");
}

