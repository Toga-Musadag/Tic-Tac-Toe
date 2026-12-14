#ifndef MINIMAXSTRATEGY_H
#define MINIMAXSTRATEGY_H

#include "Strategy.h"
class Board;
class MinimaxStrategy : public Strategy
{
    public:
        MinimaxStrategy();

        void chooseMove(Board& board , char symbol) override ;

    private:
        int minimax(Board& board, bool isMaximizing, char computer, char human);


};

#endif // MINIMAXSTRATEGY_H
