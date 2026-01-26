#pragma once
#include "Jugador.h"

class Bot : public Jugador {
public:
    Bot(char f);
    int elegirColumna(Tablero& tablero) override;
    void setAlphaBeta(bool valor);
private:
    int minimax(Tablero& tablero, int profundidad, bool esMax);
    int evaluar(Tablero& tablero);
    int minimaxAlphaBeta(Tablero& tablero, int profundidad, int alpha, int beta, bool esMax);
    bool usarAlphaBeta = false;
};