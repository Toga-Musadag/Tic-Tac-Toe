#include "Board.h"
#include <iostream>
using namespace std;

Board::Board()
{
    for(int Row = 0 ; Row < 3 ; Row++)
    {
        for(int Col = 0 ; Col < 3 ; Col++)
        {
            board[Row][Col] = ' ' ;
        }
    }
}

bool Board::placeMark(int Row,int Col,char symbol)
{
    if(board[Row][Col] == ' ')
    {
        board[Row][Col] = symbol ;
            return true ;
    }
            return false ;
}

bool Board::checkWinner(char symbol)
{
    for(int Row = 0 ; Row < 3 ; Row++)
    {
        if(board[Row][0] == symbol && board[Row][1] == symbol && board[Row][2] == symbol)
         {
             return true ;
         }
    }
    for(int Col = 0 ; Col < 3 ; Col++)
    {
        if(board[0][Col] == symbol && board[1][Col] == symbol && board[2][Col] == symbol)
        {
            return true ;
        }
    }
    if(board[0][0] == symbol && board[1][1] == symbol && board[2][2] == symbol)
    {
        return true ;
    }
    if(board[0][2] == symbol && board[1][1] == symbol && board[2][0] == symbol)
    {
        return true ;
    }
    return false ;
}

bool Board::isDrow()
{
    for(int Row = 0 ; Row < 3 ; Row++)
    {
        for(int Col = 0 ; Col < 3 ; Col++)
        {
            if(board[Row][Col] == ' ')
            {
                return false ;
            }
        }
    }
    return true ;
}

void Board::resetBoard()
{
  for(int Row = 0 ; Row < 3 ; Row++)
  {
     for(int Col = 0 ; Col < 3 ; Col++)
     {
         board[Row][Col] = ' ' ;
     }
  }
}

char Board::getCell(int Row , int Col)
{
    return board[Row][Col];
}


void Board::display()
{
    for(int Row = 0; Row < 3; Row++)
    {
        for(int Col = 0; Col < 3; Col++)
        {
            cout << board[Row][Col];

            if(Col < 2)
                cout << " | ";
        }

        cout << endl;

        if(Row < 2)
            cout << "---------" << endl;
    }
}


bool Board:: isCellEmpty(int Row, int Col)
{
    return board[Row][Col] == ' ' ;
}


void Board:: setCell(int Row, int Col, char value)
{
    board[Row][Col] = value ;
}






