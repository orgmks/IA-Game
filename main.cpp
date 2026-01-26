#include "Tablero.h"
#include "Jugador.h"
#include "Humano.h"
#include "Bot.h"
#include <iostream>
#include <chrono>

using namespace std;

void jugarPartida(Tablero* tablero,Jugador* jugador,Jugador* bot){
    Jugador* jugadores[2] = { jugador, bot };
    int turno = 0;

    while (true) {
        
        Jugador* actual = jugadores[turno];
        cout << "Turn of " << actual-> getFicha() << endl;
        int col;
        double timeMs = 0.0;

        if(actual->getFicha() == 'O'){
            auto inicio = std::chrono::high_resolution_clock::now();
            col = actual -> elegirColumna(*tablero);
            auto fin = std::chrono::high_resolution_clock::now();

            timeMs = std::chrono::duration<double,std::milli>(fin - inicio).count();
        } else {
            col = actual->elegirColumna(*tablero);
        }
        
        if (!tablero->hacerMov(col, actual->getFicha())) {
            cout << "Invalid Movement, Try Again\n";
            continue;
        }
        tablero->print();
        if(actual->getFicha() == 'O'){
            cout << "Time: " << timeMs << "ms" << endl;
        }

        if (tablero->checkWin(actual->getFicha())) {
            tablero->print();
            cout << "Player  " << actual->getFicha() << " WON !!\n";
            break;
        }

        if (tablero->isFull()) {
            tablero->print();
            cout << "Tie\n";
            break;
        }

        turno = 1 - turno;
    }
}

int main()
{   
    int opcion;

    cout << "=====CONNECT 3=====" << endl;
    cout << "==Select a Option== " << endl;
    cout << "[1]Minimax Simple" << endl;
    cout << "[2]Minimax with Alpha-Beta" << endl;
    cout << "===================" << endl;
    cout << "Option: ";
    cin >> opcion;


    Jugador* jugador= new Humano('X');
    Jugador* bot = new Bot('O');
    if(opcion == 2){
        dynamic_cast<Bot*>(bot)->setAlphaBeta(true);
    }
    
    Tablero* tablero = new Tablero();
    
    
    jugarPartida(tablero,jugador,bot);   
}