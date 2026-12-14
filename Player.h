#ifndef PLAYER_H
#define PLAYER_H

class Board;

class Player
{
    protected:
        char symbol ;

     public:
        Player(char symbol);

        virtual ~Player();

        virtual void chooseMove(Board& board) = 0 ;
        char getSymbol();

};

#endif
