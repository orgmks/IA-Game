#include "Tablero.h"
#include "Jugador.h"
#include "Humano.h"
#include "Bot.h"
#include <iostream>
using namespace std;

void jugarPartida(Tablero* tablero,Jugador* jugador,Jugador* bot){
    Jugador* jugadores[2] = { jugador, bot };
    int turno = 0;

    while (true) {
        tablero->print();

        Jugador* actual = jugadores[turno];
        int col = actual->elegirColumna(*tablero);

        if (!tablero->hacerMov(col, actual->getFicha())) {
            cout << "Movimiento inválido, intenta de nuevo\n";
            continue;
        }

        if (tablero->checkWin(actual->getFicha())) {
            tablero->print();
            cout << "Ganó el jugador " << actual->getFicha() << " !!\n";
            break;
        }

        if (tablero->isFull()) {
            tablero->print();
            cout << "Empate\n";
            break;
        }

        turno = 1 - turno;
    }
}



int main()
{   
    
    //Testing de creacion de humano,Bot y el Tablero!

    Jugador* jugador= new Humano('X');
    Jugador* bot = new Bot('O');
    
    Tablero* tablero = new Tablero();
    
    
    jugarPartida(tablero,jugador,bot);
    
    
    
}