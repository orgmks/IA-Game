#pragma once
#include <iostream>
using namespace std;

class Tablero
{
private:
    static const int fila = 4;
    static const int col = 4;
    char matriz[fila][col]; // '-' vacío ; 'X' jugador ; 'O' IA
public:
    Tablero();
    ~Tablero();

    void print() const;
    bool hacerMov(int columna, char player);
    void deshacerMov(int columna);

    bool checkWin(char player) const;
    bool isFull() const;

};

