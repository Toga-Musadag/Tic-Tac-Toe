#include "HumanPlayer.h"
#include "Board.h"

#include "iostream"
using namespace std ;

HumanPlayer::HumanPlayer(char symbol):Player(symbol)
{

}
void HumanPlayer::chooseMove(Board& board)
{
    int Row , Col ;

    while (true)
    {
        cout<<"Enter Row : " ;
        cin>> Row ;

        cout<<"Enter Col : " ;
        cin>> Col ;

        if (Row >= 0 && Row < 3 && Col >= 0 && Col < 3)
    {
        if (board.placeMark(Row, Col, symbol))
        {
            break;
        }
        else
        {
            cout << "This cell is already occupied. Try again." << endl;
        }
    }
    else
    {
        cout << "Invalid position. Please enter numbers between 0 and 2." << endl;
    }
}

}
