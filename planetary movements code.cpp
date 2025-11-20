#include <cmath>
#include <iostream>
using namespace std;
int main()
{
	int x1 = 30;
	int x2 = 60;
	int y1 = 25;
	int y2 = 36;
	int z1 = 75;
	int z2 = 109;
	double distance;
	double fuel;
	double midpoint_1;
	double midpoint_2;
	double midpoint_3;


	distance = sqrt(pow((x2 - x1), 2) + pow((y2 - y1), 2) + pow((z2 - z1), 2));
	fuel = distance * 2.5;
	midpoint_1 = (x1 + x2) / 2;
	midpoint_2 = (y1 + y2) / 2;
	midpoint_3 = (z1 + z2) / 2;
	cout << "The distance is " << distance << endl;
	cout << "The fuel needed is " << fuel << endl;
	cout << "The midpoint 1 is " << midpoint_1 << endl;
	cout << "The midpoint 2 is " << midpoint_2 << endl;
	cout << "The midpoint 3 is " << midpoint_3 << endl;


	return 0;

}