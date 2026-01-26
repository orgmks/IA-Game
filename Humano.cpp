#include "Humano.h"
#include <iostream>
using namespace std;

Humano::Humano(char f) : Jugador(f) {}


int Humano::elegirColumna(Tablero& tablero){
    int col;
    cout << "Elige columna (0-3): ";
    cin >> col;
    return col;
}