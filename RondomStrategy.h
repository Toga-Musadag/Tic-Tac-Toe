#ifndef RONDOMSTRATEGY_H
#define RONDOMSTRATEGY_H

#include "Strategy.h"
class RondomStrategy : public Strategy
{
    public:
        RondomStrategy();

        void chooseMove(Board& board , char symbol) override ;
};

#endif
