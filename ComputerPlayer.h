#ifndef COMPUTERPLAYER_H
#define COMPUTERPLAYER_H

#include "Player.h"
#include "Strategy.h"
class ComputerPlayer : public Player
{
    private:
        Strategy* strategy ;
    public:
        ComputerPlayer(char symbol ,Strategy* strategy);

        void chooseMove(Board& board ) override ;



};

#endif
