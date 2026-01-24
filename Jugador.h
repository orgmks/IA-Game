#pragma once
#include "Tablero.h"

class Jugador {
protected:
    char ficha; // Seleccion de ficha: 'X' o 'O'
public:
    Jugador(char f);
    virtual ~Jugador();

    char getFicha() const;

    // El jugador decide el movimiento en el tablero
    virtual int elegirColumna(Tablero& tablero) = 0;
};