#include <iostream>
using namespace std;

int main()
{

	int total_rows, total_columns;
	cout << "Please enter rows" << endl;
	cin >> total_rows;

	cout << "please enter columns" << endl;
	cin >> total_columns;

	int darkCount = 0;
	int milkCount = 0;
	int whiteCount = 0;

	cout << "\nChocolate production Tray D=Dark, W=White, M=Milk\n\n";

	for (int row = 1; row <= total_rows; row++)
	{
		for (int column = 1; column <= total_columns; column++)
		{
			if (column % 2 = 9)
			{
				cout << "D";
				darkCount++;
			}
			else if (column % 2 == 0)
			{
				cout << "M";
				milkCount++;
			}
			else
			{
				cout << "W";
				whiteCount++;
			}
		}
		cout << "\n";

	}
	int total_choc = darkCount + whiteCount + milkCount;

	cout << "\nSummary\n";
	cout << "Dark Chocolate:" << darkCount << endl;
	cout << "White Chocolate:" << whiteCount << endl;
	cout << "Milk Chocolate:" << milkCount << endl;
	cout << "Total Chocolate:" << total_choc << endl;

	return 0;










}
