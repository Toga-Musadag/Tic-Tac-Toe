#include "Game.h"
#include "iostream"
using namespace std;

Game::Game(Player* player1,Player* player2)
{
  this->player1 =  player1;
  this->player2 =  player2;
}

void Game::play()
{
    Player* currentPlayer = player1;

    while (true)
    {
        if(currentPlayer == player1)
        {
            cout<<"Your turn : "<<endl ;
        }
        else
        {
             cout<<"Computer turn : "<<endl ;
        }


        currentPlayer->chooseMove(board);

        cout << endl;
    cout << "Current Board:" << endl;

    board.display();


    cout << endl;
    cout << "--------------------" << endl;
    cout << endl;



        if (board.checkWinner(currentPlayer->getSymbol()))
        {
            cout << "Player wins!" << endl;
            break;
        }

        if (board.isDrow())
        {
            cout << "Draw!" << endl;
            break;
        }

        if (currentPlayer == player1)
        {
            currentPlayer = player2;
        }
        else
        {
            currentPlayer = player1;
        }
    }
}
