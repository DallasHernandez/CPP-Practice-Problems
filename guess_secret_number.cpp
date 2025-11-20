#include <cstdlib> 
#include <iostream>
#include <ctime>
using namespace std;
int main()
{

	srand(time(0));
	int secret_number = rand() % 10 + 1;
	int user_guess = 0;

	cout << "Welcome to the Secret Number Gueeser" << endl;
	cout << "I have chosen a numeber between 1 and 10" << endl;
	cout << "Try to guess it" << endl;

	while (user_guess != secret_number)
	{
		cout << "Enter your guess" << endl;
		cin >> user_guess;

		if (user_guess > secret_number)
		{
			cout << "User guess is too high, Please try again" << endl;

		}

		if (user_guess < secret_number)
		{
			cout << "USer guess is too low please try again" << endl;

		}

		else
		{
			cout << "Congradulations you guessed the secret number" << endl;

		}
	}

	return 0;






}


