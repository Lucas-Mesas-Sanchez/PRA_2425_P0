#include<iostream>

class BrazoRobotico{
	private:
		double x;
		double y;
		double z;
		bool pick;
	public:
		BrazoRobotico();
		double get_x();
		double get_y();
		double get_z();
		bool get_pick();

		void coger();
		void soltar();
		void mover(double _x,double _y, double _z);
};
