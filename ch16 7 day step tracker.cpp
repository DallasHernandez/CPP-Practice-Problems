#include <iostream>
using namespace std;
int main()
{
   
	int total_steps = 0;

	cout << "Please enter total steps" << endl;
	cin >> total_steps;
	for (int day = 1; day <= 7; day++)
	{
		total_steps = total_steps + 1;

	}

	// compute average 

	float average = total_steps / 7;

	cout << average << endl;
	cout << total_steps << endl;

	return 0;








}


