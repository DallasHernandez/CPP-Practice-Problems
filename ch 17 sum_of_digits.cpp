#include <iostream>
using namespace std;

int main()

int sum_of_digits(int number)

{
	int user_input;
	cout << "Please enter a number";
	cin >> user_input;

	int result = sum_of_digits(user_input);

	cout << "Sum of digits" << result << endl;

	return 0;
}

{
	int sum = 0;
	while (number > 0)
	{
		int digit = number % 10;
		sum += digit;
		number = number / 10;
	}
	return sum;
}   








