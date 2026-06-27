#pragma once
#include<string>

using namespace std;

class Player
{
 private:
  double Player_Highscore;
  string Player_name;
  int Player_ID;
  string Player_Badge;
 public:
  Player();
  void SetPlayerName(string);
  void SetPlayerID(int);
  string GetPlayerName();
  int GetPlayerID();
  void UpdatePlayerBadge(string);
  void UpdatePlayerHighscore(double);
  string GetPlayerBagde();
  double GetPlayerHighscore();
};

