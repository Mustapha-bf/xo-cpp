#include <iostream>
using namespace std;
#define BLUE "\033[34m"
#define GREEN "\033[32m"
#define RESET "\033[0m"
string Xgamer = string(BLUE) + "X" + string(RESET);
string Ogamer = string(GREEN) + "O" + string(RESET);
bool checkWin(string A[], string XO)
{
   bool Win;
   if ((A[1] == XO && A[9] == XO && A[17] == XO) || (A[3] == XO && A[11] == XO && A[19] == XO) || (A[5] == XO && A[13] == XO && A[21] == XO) || (A[1] == XO && A[11] == XO && A[21] == XO) || (A[5] == XO && A[11] == XO && A[17] == XO) || (A[1] == XO && A[3] == XO && A[5] == XO) || (A[11] == XO && A[9] == XO && A[13] == XO) || (A[21] == XO && A[19] == XO && A[17] == XO))
   {
      Win = true;
   }
   return Win;
}
bool checkTie(string B[], int Xp)
{
   bool Tie = false;
   if (checkWin(B, "X") == false && checkWin(B, "O") == false && Xp == 5)
   {
      Tie = true;
   }
   return Tie;
}
void placeMark()
{
   string xoarray[] = {" ", " ", " | ", " ", " | ", " ", " ", "___|___|___", " ", " ", " | ", " ", " | ", " ", " ", "___|___|___", " ", " ", " | ", " ", " | ", " ", " ", "   |  ", " |   "};
   int position;
   bool place_mark[] = {false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false};
   cout << "Gamer 1 : X" << endl
        << "Gamer 2 : O" << endl;
   int Xplace = 0, Oplace = 0, pos;
   do
   {
      do
      {
         cout << "choose the position" << endl;
         cin >> position;
      } while (position != 1 && position != 2 && position != 7 && position != 3 && position != 4 && position != 5 && position != 6 && position != 9 && position != 8);
      /*Changing the position that the user enter to the index of the space in the xoarray*/
      if (position == 1)
      {
         pos = 1;
      }
      else if (position == 2)
      {
         pos = 3;
      }
      else if (position == 3)
      {
         pos = 5;
      }
      else if (position == 4)
      {
         pos = 9;
      }
      else if (position == 5)
      {
         pos = 11;
      }
      else if (position == 6)
      {
         pos = 13;
      }
      else if (position == 7)
      {
         pos = 17;
      }
      else if (position == 8)
      {
         pos = 19;
      }
      else if (position == 9)
      {
         pos = 21;
      }
      for (int i = 0; i <= 24; i++)
      {
         if ((place_mark[i] == false) && (i == pos) && (Xplace == Oplace))
         {
            xoarray[i] = Xgamer;
            place_mark[i] = true;
            Xplace += 1;
         }
         else if ((place_mark[i] == false) && (i == pos) && (Xplace == Oplace + 1))
         {
            xoarray[i] = Ogamer;
            place_mark[i] = true;
            Oplace += 1;
         }
         if (i == 6 || i == 7 || i == 14 || i == 15 || i == 22 || i == 24)
         {
            cout << xoarray[i] << endl;
         }
         else
         {
            cout << xoarray[i];
         }
      }
      if (checkWin(xoarray, Xgamer) == true)
      {
         cout << "Gamer 1 is the winner" << endl;
      }
      else if (checkWin(xoarray, Ogamer) == true)
      {
         cout << "Gamer 2 is the winner" << endl;
      }
      else if (checkTie(xoarray, Xplace) == true)
      {
         cout << " TIE " << endl;
      }
   } while (checkWin(xoarray, Xgamer) == false && checkWin(xoarray, Ogamer) == false && checkTie(xoarray, Xplace) == false);
}
void showBoard()
{
   int option;
   cout << "1-restore" << endl
        << "2-exit" << endl
        << "3-obtain additional information about the game" << endl;
   cin >> option;
   switch (option)
   {
   case 1:
   {
      do
      {
         system("cls");
         cout << "welcome to The Tic-Tac-Toe game" << endl;
         cout << " 1 | 2 | 3 " << endl
              << "___|___|___" << endl
              << " 4 | 5 | 6 " << endl
              << "___|___|___" << endl
              << " 7 | 8 | 9 " << endl
              << "   |   |   " << endl;
         placeMark();
         showBoard();
      } while (option != 1);
   }
   case 2:
   {
      cout << "hope you enjoyed !" << endl;
      break;
   }
   case 3:
   {
      cout << "additional information :" << endl
           << "Purpose: for players to place their 3 allotted marks (X or O) in a continuous line, vertically, horizontally, or diagonally." << endl;
      cout << "Rules: each player chooses a mark and takes turns to place them on the grid. The game is over when a player gets a continuous line of 3, or the 9-square grid is full." << endl;
      cout << "How to play: players take turns to place their marks in an attempt to get a continuous line of 3 cells." << endl;
      cout << "Strategy: it is a solved game, meaning that there are strategies that can be used for the best result in each game" << endl;
      showBoard();
   }
   }
}
int main(void)
{
   system("cls");
   cout << "welcome to The Tic-Tac-Toe game" << endl;
   cout << " 1 | 2 | 3 " << endl
        << "___|___|___" << endl
        << " 4 | 5 | 6 " << endl
        << "___|___|___" << endl
        << " 7 | 8 | 9 " << endl
        << "   |   |  " << endl;
   placeMark();
   showBoard();
   return 0;
}