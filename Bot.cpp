#include "Bot.h"
#include <iostream>

Bot::Bot(char f) : Jugador(f) {}

int Bot::elegirColumna(Tablero& tablero){
    // ACA SE UTILIZARÍA EL MINIMAX DEL BOT...
    //TRABAJAR EN MINIMAX
    
    //mientras... seleccion aleatoria
        int col;
    do {
        col = rand() % 4; // 0 a 3
    } while (tablero.columnaLlena(col));

    return col;
}