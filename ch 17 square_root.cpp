#include <iostream>
using namespace std;


int squared_number(int number);


int main()
{
    int user_input;

    cout << "Please enter a number";
    cin >> user_input;

    int squared_value = squared_number(user_input);

    cout << "The square of" << user_input << " : " << squared_value << endl;


    return 0;
}

int squared_number(int number)
{
    int result = number * number;

    return result;
}




