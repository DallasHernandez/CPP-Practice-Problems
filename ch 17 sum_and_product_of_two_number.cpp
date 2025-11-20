#include <iostream>
using namespace std;

int sum(int first_number, int second_number);
int product(int first_number, int second_number);

int main()
{
    int number1, number2;
    cout << "Please enter two numbers";
    cin >> number1 >> number2;

    int total_sum = sum(number1, number2);
    int total_product = product(number1, number2);

        cout << "Sum" << total_sum << endl;
        cout << "Product" << total_product << endl;

        return 0;



}

int sum(int first_number, int second_number)
{
    return first_number + second_number

}
int product(int first_number, int second_number)
{
    return first_number + second_number;

}