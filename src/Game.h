#pragma once
#include"Spaceship.cpp"
#include"Enemy.cpp"
#include"Alpha.cpp"
#include"Beta.cpp"
#include"Gamma.cpp"
#include"Monster.cpp"
#include"Dragon.cpp"
#include"Menu.cpp"
#include"Player.cpp"
#include <unistd.h>
#include <iostream>
#include <string>
#include <ctime>
#include <fstream>
using namespace std;

class Game
{
 private:
  Spaceship Game_Spaceship;
  Enemy* Game_Enemy[5];
  Menu Game_Menu;
  Player Game_Player;
  bool Game_status;//Loose or win status
  int Game_Level;
  char Game_matrix[6][6];//Matrix to display the galactic space 
 public:
  Game();
 ~Game();
 void Gameplay();
 void GameExitCall();
 void GameReplayPrompt();
 void StartGame();
 void GPRA();//Game Place Random AddOn
 void GamePlaceEnemy(int level);
 void UpdateHighscore(double);
 bool CheckGameStatus();
 void UGL(int);//Update Game Level
 void PDG();//Get Player Details For Game
};
