#include <iostream>
using namespace std;

int main()
{
    int pin;

    cout << "Please enter your ATM pin" << endl;
    cin >> pin;

    while (pin != 1234) // keep asking until correct 
    {

        cout << "Wrong PIN, Please try again" << endl;
        cin >> pin;
    }

    cout << " Acces Granted" << endl;

    return 0;


    














}

