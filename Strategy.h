#ifndef STRATEGY_H
#define STRATEGY_H

class Board ;

class Strategy
{
    public:

        virtual ~Strategy();
        virtual void chooseMove(Board& board , char symbol) = 0;

};

#endif
