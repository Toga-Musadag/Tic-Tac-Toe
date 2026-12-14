#include "MinimaxStrategy.h"
#include "Board.h"


MinimaxStrategy::MinimaxStrategy()
{

}


void MinimaxStrategy::chooseMove(Board& board, char symbol)
{
    char human;

    if(symbol == 'X')
        human = 'O';
    else
        human = 'X';


    int bestScore = -1000;
    int bestRow = -1;
    int bestCol = -1;


    // Try every empty cell
    for(int Row = 0; Row < 3; Row++)
    {
        for(int Col = 0; Col < 3; Col++)
        {
            if(board.isCellEmpty(Row, Col))
            {
                // Try this move
                board.placeMark(Row, Col, symbol);


                int score = minimax(board, false, symbol, human);


                // Undo move
                board.setCell(Row, Col, ' ');


                if(score > bestScore)
                {
                    bestScore = score;
                    bestRow = Row;
                    bestCol = Col;
                }
            }
        }
    }


    // Make the best move
    if(bestRow != -1 && bestCol != -1)
    {
        board.placeMark(bestRow, bestCol, symbol);
    }
}



int MinimaxStrategy::minimax(Board& board, bool isMaximizing, char computer, char human)
{

    // Computer wins
    if(board.checkWinner(computer))
    {
        return 10;
    }


    // Human wins
    if(board.checkWinner(human))
    {
        return -10;
    }


    // Draw
    if(board.isDrow())
    {
        return 0;
    }



    if(isMaximizing)
    {
        int bestScore = -1000;


        for(int Row = 0; Row < 3; Row++)
        {
            for(int Col = 0; Col < 3; Col++)
            {

                if(board.isCellEmpty(Row, Col))
                {

                    board.placeMark(Row, Col, computer);


                    int score = minimax(board, false, computer, human);


                    board.setCell(Row, Col, ' ');


                    if(score > bestScore)
                    {
                        bestScore = score;
                    }
                }
            }
        }

        return bestScore;
    }


    else
    {
        int bestScore = 1000;


        for(int Row = 0; Row < 3; Row++)
        {
            for(int Col = 0; Col < 3; Col++)
            {

                if(board.isCellEmpty(Row, Col))
                {

                    board.placeMark(Row, Col, human);


                    int score = minimax(board, true, computer, human);


                    board.setCell(Row, Col, ' ');


                    if(score < bestScore)
                    {
                        bestScore = score;
                    }
                }
            }
        }


        return bestScore;
    }

}
