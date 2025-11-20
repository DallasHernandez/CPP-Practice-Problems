#include <iostream>
using namespace std;

void update_numbers(int number_1, int number_2)

int main()
{

	int number_1 = 20;
	int number_2 = 10;
	update_numbers(number_1, number_2);

	cout << "Numbers =" << number_1 << number_2;

	return 0;
}

void update_numbers(int number_1, int number_2)
{
	number_1 = 10;
	number_2 = 20;

	cout << "Numbers =" << number_1 << number_2 << endl;
}

 



