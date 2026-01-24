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
    for(int i = 0; i<4;i++){
        for(int j = 0; j<4;j++){
            cout<<matriz[i][j]<<" ";
        }
        cout<<"\n"<<endl;
    }
}

bool Tablero::hacerMov(int columna, char player){
	return false;
}

void Tablero::deshacerMov(int columna){

}

bool Tablero::checkWin(char player) const{
	return false;
}

bool Tablero::isFull() const{
	return false;
}
