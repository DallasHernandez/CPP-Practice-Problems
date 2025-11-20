#include <string>
#include <iostream>
using namespace std;
int main()
{
    //Program built for reading boarding passes
    
    string passenger;
    string departure;
    string arrival;
    string flight_number;
    string flight_code;
    string seat_number;
    string seat_letter;

    cout << "Please enter passenger" << endl;
    cin >> passenger;

    cout << "Please enter flight number" << endl;
    cin >> flight_number;

    cout << "Please enter flight code" << endl;
    cin >> flight_code;

    cout << "Please enter flight seat number" << endl;
    cin >> seat_number;

    cout << "Please enter flight code" << endl;
    cin >> seat_letter;

    cout << "Please enter departure location" << endl;
    cin >> departure;

    cout << "Please enter arrival location" << endl;
    cin >> arrival;

    cout << "*******************Boarding Pass******************************" << endl;
    cout << "Passenger" << passenger << endl;
    cout << "Flight number" << flight_number << endl;
    cout << "Flight code" << flight_code << endl;
    cout << "Seat number" << seat_number << endl;
    cout << "Seat Code" << seat_letter << endl;
    cout << "Departure" << departure << endl;
    cout << "Arrival" << arrival << endl;
    cout << "Have a safe flight" << endl;
    cout << "**************************************************************" << endl;


    return 0;
}


