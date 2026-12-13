#ifndef player_hpp
#define player_hpp

#define empty 0
#define black 1
#define white 2

#include "piece.hpp"
//#include "board.hpp"

#define BoardSize 8

class player
{
private:
    PAWN *Pawns;
    HORSE *Horses;
    BISHOP *Bishops;
    ROOK *Rooks;
    QUEEN Queen;
    KING emperor;    

public:
    player();
    ~player();
    void IniciatePlayer(int color);
};








#endif