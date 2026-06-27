#pragma once
#include "Player.h"

Player::Player()//Default Constructor
{
 this->Player_Highscore=0;
 this->Player_ID=0;
 this->Player_name="NULL";
 this->Player_Badge="Bronze";
}

//Setter
void Player::SetPlayerName(string name) { this->Player_name=name; } 
void Player::SetPlayerID(int ID) { this->Player_ID=ID; }

//Getter
string Player::GetPlayerName() { return Player_name; }
int Player::GetPlayerID() { return Player_ID; }

//Update
void Player::UpdatePlayerBadge(string badge) { this->Player_Badge=badge; }
void Player::UpdatePlayerHighscore(double score) { this->Player_Highscore=score; }


string Player::GetPlayerBagde() { return Player_Badge; }
double Player::GetPlayerHighscore() { return Player_Highscore; }

