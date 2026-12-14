# Tic-Tac-Toe (X-O) Game

## About The Project
شرح المشروع هنا..

## Main Classes

### Board
Controls the 3x3 game board.

Responsible for:
- Adding X and O marks.
- Checking the winner.
- Checking draw situations.
- Resetting the board.

### Player
An abstract class that represents the common features of all players.

### HumanPlayer
Allows the user to enter row and column to make a move.

### ComputerPlayer
Allows the computer to play using different strategies.

### Strategy
Defines how the computer chooses its moves.

### RandomStrategy
Makes random moves for the Easy difficulty level.

### MediumStrategy
The computer tries to win and block the opponent.

### MinimaxStrategy
Uses the Minimax algorithm to make the best possible move in Hard difficulty.

### Game
Controls:
- Player turns.
- Switching between players.
- Checking win and draw results.
