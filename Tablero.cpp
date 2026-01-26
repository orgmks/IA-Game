#include "Tablero.h"
#include <iostream>
using namespace std;

Tablero::Tablero(){
    cout << "Tablero creado!" << endl;
    for(int i = 0; i < 4; i++){
        for(int j = 0; j < 4; j++){
            matriz[i][j] = '-';
        }
    }
}

Tablero::~Tablero(){

}

void Tablero::print() const{
    cout<<"Inprimiendo matriz..."<<endl;
    for(int i = 0; i<4;i++){
        for(int j = 0; j<4;j++){
            cout<<matriz[i][j]<<" ";
        }
        cout<<"\n";
    }
}

bool Tablero::hacerMov(int columna, char player){
    if(columna < 0 || columna >= col) return false;

    // desde abajo hacia arriba
    for(int filaActual = fila - 1; filaActual >= 0; filaActual--){
        if(matriz[filaActual][columna] == '-'){
            matriz[filaActual][columna] = player;
            return true;
        }
    }
    return false;
}

void Tablero::deshacerMov(int columna){
    if (columna < 0 || columna >= col) return;

    for (int filaActual = 0; filaActual < fila; filaActual++) {
        if (matriz[filaActual][columna] != '-') {
            matriz[filaActual][columna] = '-';
            return;
        }
    }
}

bool Tablero::checkWin(char player) const{
    //Linea Horizontal
    for(int i = 0; i < fila; i++){
        for(int j = 0; j <= col - 3; j++){
            if(matriz[i][j] == player &&
            matriz[i][j+1] == player &&
            matriz[i][j+2] == player)
                return true;
        }
    }
    //Linea Vertical
    for(int i = 0; i <= fila - 3; i++){
        for(int j = 0; j < col; j++){
            if(matriz[i][j] == player &&
            matriz[i+1][j] == player &&
            matriz[i+2][j] == player)
                return true;
        }
    }
    //Linea Diagonal1
    for(int i = 0; i <= fila - 3; i++){
        for(int j = 0; j <= col - 3; j++){
            if(matriz[i][j] == player &&
            matriz[i+1][j+1] == player &&
            matriz[i+2][j+2] == player)
                return true;
        }
    }
    //Linea Diagonal2
    for(int i = 0; i <= fila - 3; i++){
        for(int j = 2; j < col; j++){
            if(matriz[i][j] == player &&
            matriz[i+1][j-1] == player &&
            matriz[i+2][j-2] == player)
                return true;
        }
    }
    return false;
}

bool Tablero::isFull() const{
    for(int i = 0; i < fila; i++){
        for(int j = 0; j < col; j++){
            if(matriz[i][j] == '-') return false;
        }
    }
    return true;
}

bool Tablero::columnaLlena(int columna) const {
    if (columna < 0 || columna >= col) return true;
    return matriz[0][columna] != '-';
}