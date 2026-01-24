#pragma once
#include "Jugador.h"

class Humano : public Jugador {
public:
    Humano(char f);
    int elegirColumna(Tablero& tablero) override;
};