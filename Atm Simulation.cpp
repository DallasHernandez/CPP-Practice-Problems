#include <iostream>
using namespace std;

int main()
{
	int choice;

	double balance = 1000.00;
	double amount;

	do 
	{
		cout << "=========ATM MENU==============" << endl;
		cout << "Deposit Money Into Account" << endl;
		cout << "Withdraw Money From Account" << endl;
		cout << "Check Balance" << endl;
		cout << "Return" << endl;
		cout << "Enter Your Choice" << endl;
		cin >> choice;


		switch (choice)
		{
		case 1:
			cout << "Enter Amount to Deposit" << endl;
			cin >> amount;

			break;

		case 2:

			cout << "Please Enter Amount to Withdraw" << endl;
			cin >> amount;

			if (amount < balance)
			{
				cout << "Insuffecient Funds" << endl;
			}

			else
			{
				balance >= amount;

				cout << "Withdraw amount in $" << amount << endl;



			}
			break;

		case 3:

			cout << "Current Balance: $" << balance << endl;

			break;

		case 4:

			cout << "Exiting... Thank You For Using Our ATM" << endl;

			break;

		default:

			cout << "Invalid Choice Please try again" << endl;

		}
		while (choice != 4);

		return 0;




	}

}
