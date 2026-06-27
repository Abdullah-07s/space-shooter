#include "Game.h"
using namespace std;

Game::Game() : Game_Spaceship()//Constructor
{
 int i=0,j=0;
 while (i < 6)
 {
  j=0;
  while (j < 6) { Game_matrix[i][j] = '_';j++; } //Display ship
  i++;
 }
 Game_matrix[Game_Spaceship.space_y][Game_Spaceship.space_x]='^';//Specifying initial spaceship position in the matrix
 Game_status=false;
 Game_Level=1;
 //Create Enemy
 Game_Enemy[0]=new Alpha();
 Game_Enemy[1]=new Beta();
 Game_Enemy[2]=new Gamma();
 Game_Enemy[3]=new Monster();
 Game_Enemy[4]=new Dragon();
}


Game::~Game()//Destructor to delete all enemies after game
{
 int i=0;	
 while (i < 5) {delete Game_Enemy[i]; i++;}//clear heap memory
}

void Game::Gameplay()
{   
 int counterformoves=0;
 int counterforfirebullet=0;
 int countforspaceshipbeam=0;
 int counterfordanger=0;
 while (true)
 {
  system("CLEAR");
  if (Game_Spaceship.Spaceship_lives==0)//reset all the local counters
  {
   counterformoves=0;
   counterforfirebullet=0;
   countforspaceshipbeam = 0;
   counterfordanger=0;
   Game_Menu.DPLS(Game_Player.GetPlayerName());
   cout<<endl<<endl<<endl;
   system("Pause");
   GameReplayPrompt();
  }
  if ( (Game_Player.GetPlayerHighscore()<1000) && (Game_Player.GetPlayerHighscore()>=0) ) { Game_Level=1; Game_Player.UpdatePlayerBadge("Bronze"); }
  else if ( (Game_Player.GetPlayerHighscore()<2500) && (Game_Player.GetPlayerHighscore()>=1000) ) { Game_Level=2; Game_Player.UpdatePlayerBadge("Silver"); }
  else if ( (Game_Player.GetPlayerHighscore()<5000) && (Game_Player.GetPlayerHighscore()>=2500) ) { Game_Level=3; Game_Player.UpdatePlayerBadge("Gold"); }
  else if (Game_Player.GetPlayerHighscore()==7000)//reset the game level to 1 since game has been finished by the player
  {
   Game_Level=1;
   Game_status=1;
   Game_Menu.DPWS(Game_Player.GetPlayerName());
   cout<<endl<<endl<<endl;
   system("Pause");
   GameReplayPrompt();
  }
 
 if (counterformoves==10)//reset counter and place addon
 {
  GPRA();
  counterformoves=0;
 }
 if (counterformoves==5) {GamePlaceEnemy(Game_Level);}//place enemy
 if (counterfordanger==10)
 {
  counterfordanger=0;
  int i=0,j=0;;
  while (i < 6)//remove danger from matrix after 10
  {
   j=0;
   while (j < 6)
   {
    if (Game_matrix[i][j]=='D')
    {
     Game_Player.UpdatePlayerHighscore(Game_Player.GetPlayerHighscore()+50);
     Game_matrix[i][j]='_';
    }
    j++;
   }
   i++;
  }
 }
 if (counterfordanger==5) {Game_Spaceship.Spaceship_AddOn[3]->RandomAddOn(Game_matrix);}
 if ( (counterforfirebullet==5) || (countforspaceshipbeam==2) )//reset counter and set to normal
 {
  counterforfirebullet=0;
  countforspaceshipbeam=0;
  Game_Spaceship.Spaceship_Bullet.SetTypeOfBullet("normal");
 }
 if (Game_Spaceship.Spaceship_Bullet.GetTypeOfBullet()=="fire") { counterforfirebullet++; }//fire fire bullet
 if (Game_Spaceship.Spaceship_Bullet.GetTypeOfBullet()=="beam") { countforspaceshipbeam++; }//Fire beam
 //First increment in moves counter then input move
 ++counterformoves;
 ++counterfordanger;
 Game_Menu.DM(Game_matrix);
 if (Game_Spaceship.Spaceship_Bullet.GetTypeOfBullet()=="fire") {Game_Menu.DFE();}//Display fire
 else if (Game_Spaceship.Spaceship_Bullet.GetTypeOfBullet()=="beam") {Game_Menu.DPU();}
 Game_Menu.DSS(Game_Player.GetPlayerName(), Game_Level, Game_Spaceship.Spaceship_lives, Game_Player.GetPlayerHighscore(), Game_Player.GetPlayerBagde());//Display
 char command;
 Game_Menu.CommandPrompt();
 cin>>command;//Take command
 if ( (command=='r') || (command=='R') ) { GameExitCall(); }//Exit game
 else if( (command=='F') || (command=='f') )//Fire
 {
  Game_Spaceship.yforbullet=Game_Spaceship.space_y;//setting the initial bullet position
  Game_Spaceship.Spaceship_Bullet.SetBulletPosition_y(Game_Spaceship.yforbullet);//that is the bullet comes from spaceship so, it's initial position should also be same as that of spaceship
  Game_Spaceship.xforbullet=Game_Spaceship.space_x;
  Game_Spaceship.Spaceship_Bullet.SetBulletPosition_x(Game_Spaceship.xforbullet);
 
  while (Game_Spaceship.FireBullet(Game_matrix,Game_Player))//bullet fire animation
  {
   system("CLEAR");
   Game_Menu.DM(Game_matrix);
   if (Game_Spaceship.Spaceship_Bullet.GetTypeOfBullet()=="fire") {Game_Menu.DFE();}
   else if (Game_Spaceship.Spaceship_Bullet.GetTypeOfBullet()=="beam") {Game_Menu.DPU();}
   Game_Menu.DSS(Game_Player.GetPlayerName(), Game_Level, Game_Spaceship.Spaceship_lives, Game_Player.GetPlayerHighscore(),Game_Player.GetPlayerBagde());
   sleep(20);
   Game_matrix[Game_Spaceship.Spaceship_Bullet.GetBulletPosition_y()][Game_Spaceship.Spaceship_Bullet.GetBulletPosition_x()] = '_';
  }
 }
 else if ( (command=='P') || (command=='p') ) { Game_Menu.DisplayGamePaused(); }//Pause
 else { Game_Spaceship.MoveSpaceship(command,Game_matrix); }
 }
}

void Game::StartGame()//starts the game
{
 int Player_Choice;
 Game_Menu.DMM();
 Game_Menu.EnterPrompt();
 
 cin>>Player_Choice;//Choice of player
 switch (Player_Choice)
 {
  case 1://Create new game
   {
    Game_Menu.DGS();
    PDG();
    Game_Menu.DGI(Game_Player.GetPlayerName());
    Gameplay();
    break;
   }
 case 2://Continue Game where left
  {
   string name;
   int ID;
   int level;
   double Hisghscore;
   string badge;
   
   PDG();//Get old details
   fstream ReadFromSave("SpaceShooterSaveFile.txt", ios::in);
   
   while ( getline(ReadFromSave, name) )//File handling
   {
    ReadFromSave>>ID>>level>>Hisghscore;
    ReadFromSave.ignore();//ignore the newline character after Highscore
    getline(ReadFromSave, badge);
    
    if ( (ID==Game_Player.GetPlayerID()) && (name==Game_Player.GetPlayerName()) )//Load the data into current game session
    {
     Game_Player.SetPlayerName(name);
     Game_Player.SetPlayerID(ID);
     Game_Player.UpdatePlayerBadge(badge);
     Game_Player.UpdatePlayerHighscore(Hisghscore);
     Game_Level=level;
     break;
    }
   }
  if ( (ID!=Game_Player.GetPlayerID()) && (name!=Game_Player.GetPlayerName()) ) { Game_Menu.DPNFE(); exit(0); }//No data found
  Game_Menu.DW(Game_Player.GetPlayerName());//Display Welcome message
  Gameplay();//Resume gameplay
  break;
 }
 case 3://Exit the game
 {		
  Game_Menu.DG();
  exit(0);
  break;
 }

 default:
 {		
  system("CLEAR");
  Game_Menu.DIO();
 }
 }
}

void Game::GameExitCall()//Exit game
{
 fstream WriteIntoSave("SpaceShooterSaveFile.txt", ios::app);//Write at the end of file
 char PlayerExitChoice;
 Game_Menu.ExitGameHeader();
 do
 {
  Game_Menu.Exitprompt();
  cin>>PlayerExitChoice;
  if ( (PlayerExitChoice!='Y') && (PlayerExitChoice!='y') && (PlayerExitChoice!='N') && (PlayerExitChoice!='n') ) {Game_Menu.DIO();}//Exit the game
  else if ( (PlayerExitChoice=='y') || (PlayerExitChoice=='Y') )
  {
   char PlayerSaveChoice;
   do
   {
    Game_Menu.Saveprompt();
    cin>>PlayerSaveChoice;
    if ( (PlayerSaveChoice!='Y') && (PlayerSaveChoice!='y') && (PlayerSaveChoice!='N') && (PlayerSaveChoice!='n') ) {Game_Menu.DIO();}//First Ask the player if he/she wants to save the game before exit
    else if ( (PlayerSaveChoice=='Y') || (PlayerSaveChoice=='y') )
    {
     if (WriteIntoSave.is_open())//Save the game
     {
      WriteIntoSave<<Game_Player.GetPlayerName()<<endl<<Game_Player.GetPlayerID()<<endl<<Game_Level<<endl<<Game_Player.GetPlayerHighscore()<<endl<<Game_Player.GetPlayerBagde()<<endl;
      WriteIntoSave.close();
      Game_Menu.DisplayGameSuccess();
      exit(0);
     }
     else {cout<<"\n\n\n\t\t\t\tFATAL ERROR! SAVE FILE NOT FOUND";}
    }
    else
    {
     WriteIntoSave.close(); 
     Game_Menu.DisplayExitWithoutSave();
     exit(0);
    }
   } while ( (PlayerExitChoice!='Y') && (PlayerExitChoice!='y') && (PlayerExitChoice!='N') && (PlayerExitChoice!='n') );
  }
  else {WriteIntoSave.close();}//Not save data
 } while ( (PlayerExitChoice!='Y') && (PlayerExitChoice!='y') && (PlayerExitChoice!='N') && (PlayerExitChoice!='n') );
}

void Game::UpdateHighscore(double score) {Game_Player.UpdatePlayerHighscore(score);}//Update score
bool Game::CheckGameStatus() {return Game_status;}//Check status
void Game::UGL(int level) {this->Game_Level=level;}//Update level

void Game::PDG()
{
 string name;
 int ID;
 system("CLEAR");
 Game_Menu.DisplayGetName();
 cin.ignore();
 getline(cin, name);
 Game_Player.SetPlayerName(name);
 Game_Menu.DisplayGetID();
 cin>>ID;//Enter ID 
 Game_Player.SetPlayerID(ID);
}


void Game::GPRA()//Placing Random addons on game matrix
{
 srand(time(0));
 int x=rand()%3;
 Game_Spaceship.Spaceship_AddOn[x]->RandomAddOn(Game_matrix);//place in matirx
}


void Game::GamePlaceEnemy(int level)//Placing enemy randomly on the matrix / However spaceship has the buffer of last two rows to out manuever enemy or kill it
{
 int enemyindex;
 srand(time(0));
 if (level==1)//If player level is 1 only show invader type enemies
 {
  enemyindex=rand()%3;
  Game_Enemy[enemyindex]->PlaceEnemy(Game_matrix);//place in matrix
 }
 else if (level==2)//If player level is 2 add Monster enemy to the game
 {
  enemyindex=rand()%4;
  Game_Enemy[enemyindex]->PlaceEnemy(Game_matrix);//place in matrix
 }
 if (level==3)//If player level is 3 add dragon enemy to the game
 {
  enemyindex=rand()%5;
  Game_Enemy[enemyindex]->PlaceEnemy(Game_matrix);//place in matrix
 }
}

void ::Game::GameReplayPrompt()
{
 char PlayerReplayChoice;
 system("CLEAR");
 do
 {
  Game_Menu.Replayprompt();
  cin>>PlayerReplayChoice;
  if ( (PlayerReplayChoice!='Y') && (PlayerReplayChoice!='y') && (PlayerReplayChoice!='N') && (PlayerReplayChoice!='n') ) {Game_Menu.DIO();}//invalid option
  else if ( (PlayerReplayChoice=='y') || (PlayerReplayChoice=='Y') )//reset all attributes for game
  {
   Game_Player.UpdatePlayerHighscore(0);
   Game_Spaceship.Spaceship_lives=3;
   int i=0,j=0;
   while (i < 6)//refreshing space
   { 
    j=0;
    while (j < 6) {Game_matrix[i][j]='_'; j++;}
    i++;
   }
   //reinitializing initial spaceship position
   Game_Spaceship.space_y=5;
   Game_Spaceship.space_x=3;
   Game_matrix[Game_Spaceship.space_y][Game_Spaceship.space_x]='^';
   Gameplay();//Then call gameplay again
  }
  else { Game_Menu.DisplayGameOver(); exit(0); }//Gameover
 } while ( (PlayerReplayChoice!='Y') && (PlayerReplayChoice!='y') && (PlayerReplayChoice!='N') && (PlayerReplayChoice!='n') );
}
