#include <iostream>
using namespace std;
int main()
{
	int total_weeks = 5;
	int days_per_week = 7;
	int days_in_month = 31;
	int day = 1;

	for (int row = 1; row <= 5; row++)
	{
		for (int colum = 1; colum <= 7; colum++)
		{
			if (day <= 31)
			{
				if (day < 10)
				{
					cout << day << "  ";
				}
				else
				{
					cout << day << " ";
				}

				
				day = day + 1;
			}
			

		}

		cout << endl;

	}
	return 0;



}
