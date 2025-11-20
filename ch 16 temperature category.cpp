#include <iostream>
using namespace std;
int main()
{
	int readings_count = 0;

	 // read temperature count from C

	{
		// read local variables 
		int temp = 0;

		cout << "Please enter a temperature" << endl;
		cin >> temp;

		if (temp < 15)
		{
			cout << "Temperature is cold" << endl;
		}
		else if (temp >= 15 && temp <= 29)    //  (temp >= 15 &&  temp <= 29)
		{
			cout << "Temperature is warm" << endl;

		}
		else
		{
			cout << "Temperature is hot" << endl;
		}


	}
	return 0;










}


