#include "Tablero.h"
#include "Jugador.h"
#include "Humano.h"
#include "Bot.h"
#include <iostream>
using namespace std;


int main()
{   
    
    //Testing de creacion de humano,Bot y el Tablero!
    
    //Crear menu de seleccion de opciones para empezar el juego !!!!
    Jugador* pedro = new Humano('X');
    Jugador* bot = new Bot('O');
    
    
    Tablero* juego = new Tablero();
    
    juego->print();

    juego->hacerMov(0, 'X');
    juego->hacerMov(1, 'X');
    juego->hacerMov(0, 'X');
    juego->hacerMov(3,'O');
    juego->hacerMov(3,'Z');
    juego->hacerMov(0,'T');
    
    juego->print();
    
}