#include <iostream>
using namespace std;
int main()
{
    int number;

    cout << "Please enter a  number" << endl;
    cin >> number;


    do // postive numbers only 
    {
        cout << "Number must be positve , please try again" << endl;
        cin >> number;


    } while (number >= 0);

    cout << "Access granted" << endl;

    return 0;




}


