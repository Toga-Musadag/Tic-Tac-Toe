#include "MediumStrategy.h"
#include "Board.h"

MediumStrategy::MediumStrategy()
{

}

void MediumStrategy::chooseMove(Board& board, char symbol)
{
    char opponent;

    if(symbol == 'X')
        opponent = 'O';
    else
        opponent = 'X';


    // 1) Try to win
    for(int Row = 0; Row < 3; Row++)
    {
        for(int Col = 0; Col < 3; Col++)
        {
            if(board.isCellEmpty(Row, Col))
            {
                board.placeMark(Row, Col, symbol);

                if(board.checkWinner(symbol))
                {
                    return;
                }

                board.setCell(Row, Col, ' ');
            }
        }
    }


    // 2) Block opponent
    for(int Row = 0; Row < 3; Row++)
    {
        for(int Col = 0; Col < 3; Col++)
        {
            if(board.isCellEmpty(Row, Col))
            {
                board.placeMark(Row, Col, opponent);

                if(board.checkWinner(opponent))
                {
                    board.setCell(Row, Col, symbol);
                    return;
                }

                board.setCell(Row, Col, ' ');
            }
        }
    }


    // 3) Take first empty cell
    for(int Row = 0; Row < 3; Row++)
    {
        for(int Col = 0; Col < 3; Col++)
        {
            if(board.isCellEmpty(Row, Col))
            {
                board.placeMark(Row, Col, symbol);
                return;
            }
        }
    }
}

