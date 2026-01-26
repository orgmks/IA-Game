#include "Humano.h"
#include <iostream>
using namespace std;

Humano::Humano(char f) : Jugador(f) {}


int Humano::elegirColumna(Tablero& tablero){
    int col;
    cout << "Choose from 0 to 3 : ";
    cin >> col;
    return col;
}