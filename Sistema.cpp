#include "Sistema.h"
#include <iostream>
using namespace std;

Sistema::Sistema(){
 cout<<"sistema creado!"<<endl;
 
}

Sistema::~Sistema(){

}
void Sistema::mostrarTablero(){
    tablero->print();
}