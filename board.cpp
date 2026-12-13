#include "board.hpp"

board::board()
{
    chessBoard = new int*[BoardSize];
    for (int i = 0; i < BoardSize; i++)
        chessBoard[i] = new int[BoardSize];
    
}

board::~board()
{
    for (int i = 0; i < BoardSize; i++)
        delete[] chessBoard[i];
    delete[] chessBoard;
}

void board::NewBoard(){

    for (int i = 0; i < BoardSize; i++)
    {
        if (i < 2){
            for (int j = 0; j < BoardSize; j++)
                chessBoard[i][j] = white;
        }

        else if (2 <= i && i < 6){
            for (int j = 0; j < BoardSize; j++)
                chessBoard[i][j] = empty;
        }

        else{
            for (int j = 0; j < BoardSize; j++)
                chessBoard[i][j] = black;
        }
    }
}