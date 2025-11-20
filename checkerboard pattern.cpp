#include <iostream>
using namespace std;
int main()
{
	int row, column;
	char symbol1 = '#';
	char symbol2 = '*';

	for (int row = 1; row <= 8; row++)
	{

		for (column = 1; column <= 8; column++)

		{
			if ((row + column) % 2 == 0)
			{
				cout << symbol1;
			}
			else 
			{
				cout << symbol2;
			}
			
		}
		cout << endl;
	}
	return 0;




}


