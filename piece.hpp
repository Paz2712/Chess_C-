#ifndef piece_hpp
#define piece_hpp


struct piece{
    //posicion actual de una pieza 
    int row; //lugar en la fila
    char colm; //lugar en la columna
};

class PAWN : public HORSE , public BISHOP , public ROOK , public QUEEN{
    private:
        char type; //in the case of getting to the end the type can change
        piece pawn;
        int color;
    public:
        PAWN();
        ~PAWN();
        void availableMovesP();
        void MoveP(int v,char h);

};

class HORSE {
    private:
        piece horse;
        int color;

    public:
        HORSE();
        ~HORSE();
        void availableMovesH();
        void MoveH(int v,char h);
};

class BISHOP{
    private:
        piece bishop;
        int color;
    public:
        BISHOP();
        ~BISHOP();
        void availableMovesB();
        void MoveB(int v,char h);
};

class ROOK{
    private:
        piece rook;
        int color;
    public:
        ROOK();
        ~ROOK();
        void availableMovesR();
        void MoveR(int v,char h);
};

class QUEEN
{
private:
    piece queen;
    int color;
public:
    QUEEN();
    ~QUEEN();
    void availableMovesQ();
    void MoveQ(int v,char h);
};


class KING{
    private:
        piece king;
        int color;
    public:
        KING();
        ~KING();
        void availableMovesK();
        void MoveK(int v,char h);

};

#endif