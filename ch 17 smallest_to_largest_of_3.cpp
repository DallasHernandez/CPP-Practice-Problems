#include <iostream>
using namespace std;

int find_smallest(int first_number, int seceond_number, int thrid_number);
int find_largest(int first_number, int second_number, int third_number);

int main()
{
    int num1, num2, num3;

    cout << "Enter three intergers";
    cin >> num1 >> num2 >> num3;

    int smallest_value = find_smallest(num1, num2, num3);
    int largest_value = find_largest(num1, num2, num3);

    cout << "Smallest" << smallest_value << endl;
    cout << "Largest" << largest_value << endl;

    return 0;
}

int find_smallest(int first_number, int second_number, int third_number)
int find_largest(int first_number, int second, number, int third_number);
{
    int largest = first_number;

    if (second_number > largest)
    {
        largest = second_number;
    }
    else
    {
        largest = third_number;

    }

    return largest;
}





