#include <iostream>
using namespace std;


int check_odd_or_even(int number);
int check_pos_or_neg(int number);

int main()
{
	int user_number;
	cout << "Enter an Interger";
	cin >> user_number;

	if (check_odd_or_even(user_number) == true)
	{
		cout << user_number << " is even" << endl;

	}
	else
	{
		cout << user_number << " is odd " << endl;
	}
	if (check_pos_or_neg(user_number) == true)
	{
		cout << user_number << " is postive " << endl;
	}
	else
	{
		cout << user_number << " is negative" << endl;
	}

	return 0;

}

int check_odd_or_even(int number)
{
	if (number % 2 == 0)
	{
		return 1; // even
	}
	else
	{
		return 0; // odd
	}
}