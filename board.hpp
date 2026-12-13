#ifndef board_hpp
#define board_hpp

//#include "piece.hpp"
#define BoardSize 8
#define empty 0
#define black 1
#define white 2

class board
{
private:
    int **chessBoard;

public:
    board();
    ~board();
    void NewBoard();
};

#endif