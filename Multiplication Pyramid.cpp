#include <iostream>
using namespace std;
int main()
{
	// loop through rows 1 to 5 
	for (int row = 1; row <= 5; row++)
	{
		//loop to print multiplication up to 1 
		for (int column = 1; column <= 5; column++)
		{
			cout << row * column << "\t";
		}
		cout << endl;
	}
	return 0;
}