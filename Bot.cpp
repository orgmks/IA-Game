#include "Bot.h"
#include <iostream>

Bot::Bot(char f) : Jugador(f) {}

int Bot::elegirColumna(Tablero& tablero){
    int mejorCol = -1;
    int mejorValor = -100000;

    for (int col = 0; col < 4; col++) {
        if (tablero.hacerMov(col, ficha)) {
            int valor = minimax(tablero, 4, false);
            tablero.deshacerMov(col);

            if (valor > mejorValor) {
                mejorValor = valor;
                mejorCol = col;
            }
        }
    }
    return mejorCol;
}

int Bot::minimax(Tablero& tablero, int profundidad, bool esMax) {
    if (tablero.checkWin(ficha)) return 10;
    if (tablero.checkWin('X')) return -10;
    if (tablero.isFull() || profundidad == 0) return 0;

    if (esMax) {
        int mejor = -100000;
        for (int col = 0; col < 4; col++) {
            if (tablero.hacerMov(col, ficha)) {
                int val = minimax(tablero, profundidad - 1, false);
                tablero.deshacerMov(col);
                if (val > mejor) mejor = val;
            }
        }
        return mejor;
    } else {
        int peor = 100000;
        for (int col = 0; col < 4; col++) {
            if (tablero.hacerMov(col, 'X')) {
                int val = minimax(tablero, profundidad - 1, true);
                tablero.deshacerMov(col);
                if (val < peor) peor = val;
            }
        }
        return peor;
    }
}

int Bot::evaluar(Tablero& tablero) {
    if (tablero.checkWin('O')) return 100;
    if (tablero.checkWin('X')) return -100;
    return 0;
}