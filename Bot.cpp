#include "Bot.h"
#include <iostream>

Bot::Bot(char f) : Jugador(f) {}

int Bot::elegirColumna(Tablero& tablero){
    int mejorCol = -1;
    int mejorValor = -100000;

    for (int col = 0; col < 4; col++) {

        if (!tablero.columnaLlena(col)) {

            Tablero copia = tablero;
            copia.hacerMov(col,ficha);

            int valor;
            
            if(usarAlphaBeta){
                valor = minimaxAlphaBeta(copia,4,-100000,100000,false);
            } else {
                valor = minimax(copia, 4, false);
            }
            
            if(valor > mejorValor){
                mejorValor = valor;
                mejorCol = col;
            }
            
        } 
    }
    return mejorCol;
}

int Bot::minimax(Tablero& tablero, int profundidad, bool esMax) {
    char bot = ficha;
    char humano = (ficha == 'X')? 'O' : 'X';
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

int Bot::minimaxAlphaBeta(Tablero& tablero,int profundidad, int alpha, int beta, bool esMax){
    char bot = ficha;
    char humano = (ficha == 'X')? 'O' : 'X';
    if(tablero.checkWin(ficha)){
        return 10;
    }
    if(tablero.checkWin('X')){
        return -10;
    }
    if(tablero.isFull()|| profundidad == 0){
        return 0;
    }
    if(esMax){
        int mejor = -100000;
        
        for(int col = 0; col < 4; col++){
            if(tablero.hacerMov(col, ficha)){
                int val = minimaxAlphaBeta(tablero, profundidad -1, alpha, beta, false);
                tablero.deshacerMov(col);

                if(val>mejor){
                    mejor = val;
                }
                if(mejor > alpha){
                    alpha = mejor;
                }
                if(alpha >= beta){
                    break;
                }
            }
        }
        return mejor;
    } else {
        int peor = 100000;
        
        for(int col = 0; col < 4; col++){
            if(tablero.hacerMov(col,'X')){
                int val = minimaxAlphaBeta(tablero, profundidad - 1, alpha, beta, true);
                tablero.deshacerMov(col);
                
                if(val<peor){
                    peor = val;
                }
                if(peor < beta){
                    beta = peor;
                }
                if(alpha >= beta){
                    break;
                }
            }
        }
        return peor;
    }
}

void Bot::setAlphaBeta(bool valor){
    usarAlphaBeta = valor;  
}