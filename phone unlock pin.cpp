#include <iostream>
using namespace std;
int main()
{
	char playAgain;

	do
	{
		int correct_pin = 4321;
		int pin_entered;

		cout << "Phone locked, Please enter correct pin" << endl;

		do
		{

			cout << "PIN:" << endl;
			cin >> pin_entered;

			if (pin_entered != correct_pin)
			{
				cout << "Incorrect PIN" << endl;
			}
			
			
		} 
		while (pin_entered == correct_pin);

		cout << "Phone Unlocked" << endl;

		cout << "Do you want to lock you're phone and play again?" << endl;
		cin >> playAgain;


	}
	while (playAgain == 'y' || playAgain == 'Y')

		cout << "Goodbye" << endl;



	return 0;

	







}

