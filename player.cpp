#include "player.hpp"


player::player()
{
    Pawns = new PAWN[BoardSize];
    Horses = new HORSE[2];
    Rooks = new ROOK[2];
}

player::~player()
{
    delete[] Pawns;
    delete[] Horses;
    delete[] Rooks;
}

void player::IniciatePlayer(int color){
    if (color == white)
    {
        
    }
    else if (color == black)
    {

    }

    else{

        return;
    }

}