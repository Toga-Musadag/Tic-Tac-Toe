#ifndef MEDIUMSTRATEGY_H
#define MEDIUMSTRATEGY_H

#include "Strategy.h"

class Board ;
class MediumStrategy : public Strategy
{
    public:
        MediumStrategy();

       void chooseMove(Board& board , char symbol) override ;
};

#endif
