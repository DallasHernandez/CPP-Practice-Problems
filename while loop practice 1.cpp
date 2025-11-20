#include <iostream>
using namespace std;
#include <string>

int main()
{
	cout << " Invoice Total Calculator"; // get subtotal from the user

	double subtotal;

	cout << "Please enter subtotal";
	cin >>  subtotal;

	// determine discount percent based on subtotal

	double discount_percent;

	if (subtotal < 0) // if negative number
	{
		cout << " Subtotal cannot be negative! Please try again";

		return 0; // exit program
	}

	else if (subtotal > 300) // greater or equal to 300
	{
		discount_percent = .3;
	}

	else if (subtotal >= 200) // between 200 and 299
	{
		discount_percent = .2;
	}

	else if (subtotal >= 100)// between 100 and 199
	{
		discount_percent = .1;

	}

	else // between 0 and 99
	{
		discount_percent = 0;
	}

	// calculate results 

	double discount_amount = subtotal * discount_percent;

	double invoice_total = subtotal - discount_amount;

	// write result data to the console


	cout << invoice_total;


		

	cout << "Bye! \n\n;";
}


























