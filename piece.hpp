#include "tablero.hpp"

class caballo : public tablero{
    private:
        pieza horse;
        int color;

    public:
        void movimientos();
        void moverse(int v,char h);



};
