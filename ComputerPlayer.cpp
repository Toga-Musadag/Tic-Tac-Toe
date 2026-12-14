#include "ComputerPlayer.h"
#include "Board.h"
ComputerPlayer:: ComputerPlayer(char symbol ,Strategy* strategy) :Player(symbol)
{


{
   this ->strategy = strategy ;
}
}
void ComputerPlayer:: chooseMove(Board& board )
{
    strategy->chooseMove(board, symbol);
}

