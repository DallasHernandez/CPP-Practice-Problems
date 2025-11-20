#include <iostream>
using namespace std;
int main()
{
    int choice;
    int light_on = 0; // on = 1, off = 2


    do
    {
        // Display Menu
        cout << "Light Switch Menu " << endl;
        cout << "1. Turn On the Light" << endl;
        cout << "2. tuen Off the Light" << endl;
        cout << "3.Show Light Status" << endl;
        cout << "4. Exit" << endl;
        cout << "Please Enter Choice" << endl;
        cin >> choice;

        switch (choice == 1)
        {
        case 1:// Turn light on
        TODO:// turn on light if light is off

            if (light_on == 2)
            {
                light_on = 1;
                cout << "Light is now on" << endl;
            }


            else
            {
                cout << "Light is already on" << endl;
            }
            break;
        case 2: // turn light off

        TODO:// turn light off if light is on 

            if (light_on == 1)
            {
                light_on = 2;
                cout << " Light is now off" << endl;
            }
            else
            {
                cout << "Light is already off" << endl;
            }
            break;
        case 3: //light status
        TODO:// show light status 
            break;

        case 4: // Exit program
            break;

        }while (choice != 4); // repeat until exit is chosen
        return 0;












    }




}


