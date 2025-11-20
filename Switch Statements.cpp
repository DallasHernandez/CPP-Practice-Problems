#include <iostream>
using namespace std;

int main()
{
	int result, first_number, second_number;
	char operation;

	cout << "Please enter first number" << endl;
	cin >> first_number;

	cout << "Please enter operation +,-,*,/" << endl;
	cin >> operation;

	cout << "Please enter second number" << endl;
	cin >> second_number;

	switch (operation)
	{
	case '+': // Addittion 
		{
		result = first_number + second_number;
		cout << first_number << "+" << second_number << "=" << result << endl;
		break;
		}
	case '-': // Subtraction
	{
		result = first_number - second_number;
		cout << first_number << "-" << second_number << "=" << result << endl; 
		break;

	}
	case '*':// Multiplication
	{
		result = first_number * second_number;
		cout << first_number << "*" << second_number << "=" << result << endl;
		break;

	}
	case '/': // Division
	{
		result = first_number / second_number;
		cout << first_number << "/" << second_number << "=" << result << endl;
		break;

	}

	cout << "Invalid entry" << endl;
	}

	return 0;






}

