#include <cmath>
#include <iostream>
using namespace std;
int main()  
{
	double x1 = 30;
	double x2 = 60;
	double y1 = 25;
	double y2 = 36;
	double z1 = 75;
	double z2 = 109;
	double distance;
	double fuel;
	double midpoint;

	distance = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2) + pow(z2 - z1, 2));
	fuel = distance * 2.5;
	midpoint = ((x1 + x2 / 2) (y1 + y2 / 2) (z1 + z2 / 2));

	cout << "The distance is " << distance << endl;
	cout << "The fuel needed is " << fuel << endl;
	cout << "The midpoint is " << midpoint << endl;

	return 0;
	   

	 




}