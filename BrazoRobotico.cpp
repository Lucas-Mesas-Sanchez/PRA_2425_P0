#include "BrazoRobotico.h"

BrazoRobotico::BrazoRobotico(){x=0;y=0;z=0;pick=false;}

double BrazoRobotico::get_x(){return x;}
double BrazoRobotico::get_y(){return y;}
double BrazoRobotico::get_z(){return z;}

bool BrazoRobotico::get_pick(){return pick;}
void BrazoRobotico::coger(){pick=true;}
void BrazoRobotico::soltar(){pick=false;}
void BrazoRobotico::mover(double _x,double _y,double _z){x=_x;y=_y;z=_z;}
