#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double x1 = 20;
    double x2 = 50; 
    double y1 = 46;
    double y2 = 98;
    double z1 = 120;
    double z2 = 187;
    double distance;
    double fuel; 
    double midpoint_1;
    double midpoint_2;
    double midpoint_3;

    distance = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2) + pow(z2 - z1, 2));
    fuel = distance * 2.5;
    midpoint_1 = (x1 + x2) / 2;
    midpoint_2 = (y1 + y2) / 2;
    midpoint_3 = (z1 + z2) / 2;

    cout << "The distance is" << distance << endl;
    cout << "The fuel need is " << fuel;
    cout << "The midpoint are " << midpoint_1 << midpoint_2 << midpoint_3;

    return 0;
    

}


