#ifndef BOARD_H
#define BOARD_H


class Board
{
   private:
       char board[3][3];
   public:
       Board();

       bool placeMark(int Row,int Col,char symbol);

       bool checkWinner(char symbol);

       bool isDrow();

       void resetBoard();

       char getCell(int Row , int Col);

       void display();

       void setCell(int Row, int Col, char value);

       bool isCellEmpty(int Row, int Col);
};

#endif
