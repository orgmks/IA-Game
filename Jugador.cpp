#include "Jugador.h"

Jugador::Jugador(char f) : ficha(f) {}

Jugador::~Jugador(){}

char Jugador::getFicha() const{
    return ficha;
}