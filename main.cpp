
#include "Game.h"
#include "HumanPlayer.h"
#include "ComputerPlayer.h"
#include "RondomStrategy.h"
#include "MediumStrategy.h"
#include "MinimaxStrategy.h"

#include <iostream>
using namespace std;

int main()
{
    int mode;

    cout << "Choose Game Mode:" << endl;
    cout << "1. Player vs Player ." << endl;
    cout << "2. Player vs Computer ." << endl;
    cin >> mode;


    if(mode == 1)
    {
        HumanPlayer player1('X');
        HumanPlayer player2('O');

        Game game(&player1, &player2);

        game.play();
    }


    else if(mode == 2)
    {
        int difficulty;

        cout << "Choose Difficulty:" << endl;
        cout << "1. Easy ." << endl;
        cout << "2. Medium ." << endl;
        cout << "3. Hard ." << endl;

        cin >> difficulty;


        HumanPlayer player1('X');


        if(difficulty == 1)
        {
            RondomStrategy easy;

            ComputerPlayer player2('O', &easy);

            Game game(&player1, &player2);

            game.play();
        }


        else if(difficulty == 2)
        {
            MediumStrategy medium;

            ComputerPlayer player2('O', &medium);

            Game game(&player1, &player2);

            game.play();
        }


        else if(difficulty == 3)
        {
            MinimaxStrategy hard;

            ComputerPlayer player2('O', &hard);

            Game game(&player1, &player2);

            game.play();
        }
    }


    return 0;
}
