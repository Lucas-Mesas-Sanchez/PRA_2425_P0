#include<iostream>
#include "BrazoRobotico.cpp"

using namespace std;

int main(void){
r1 = BrazoRobotico();

cout<<"Posiccion inicial: ("<<r1.get_x()<<", "<<r1.get_y()<<", "<<r1.get_z()<<" )"<<endl;
cout<<"Moviendo..."<<endl;
r1.mover(4,7,1);
cout<<"Posiccion final: ("<<r1.get_x()<<", "<<r1.get_y()<<", "<<r1.get_z()<<" )"<<endl;
cout<<"Activando Herramienta..."<<endl;
r1.coger();
cout<<"Control de Herramienta: "<<r1.get_pick()<<endl;


}
