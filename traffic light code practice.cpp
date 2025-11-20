#include <iostream>
#include <string>
using namespace std;

int main()
{
    int light;
    int green;
    int yellow;
    int red;
    int car_speed;
    bool emergency_vehicle;


    cout << "Please enter light color" << endl;
    cin >> light;

    if ( light = green)
    {
        cout << "GO" << endl;
        
    }
    else if(light = yellow)
    {
        if (car_speed > 40)
        {
            cout << "Stop Immediatly" << endl;

        }
        else
        {
            cout << "Proceed with Caution" << endl;
        }

    }
  
    else if (light = red)
    {
        cout << "Allow Emergency Vehicle" << endl;

    }
    else
    {
        cout << "Stop"
     }
}


