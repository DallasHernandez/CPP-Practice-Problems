#include <iostream>
using namespace std;


int find_maximum(int first_number, int second_number);

int main()
{
    int first_input, second_input;

    cout << "Enter two number";
    cin >> first_input >> second_input;

    int larger_number = find_maximum(first_input, second_input);

    cout << "the larger number is:" << larger_number << endl;

    return 0;
}

int find_maximum(int first_number, int second_number)
{

    if(first_number > second_number)
        [
            return first_number;
        ]
    else
    {
        return second_number;
    }
}




