#pragma once
#include "Jugador.h"

class Bot : public Jugador {
public:
    Bot(char f);
    int elegirColumna(Tablero& tablero) override;

private:
    int minimax(Tablero& tablero, int profundidad, bool esMax);
    int evaluar(Tablero& tablero);
};