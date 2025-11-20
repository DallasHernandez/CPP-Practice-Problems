#include <iostream>
using namespace std;
int main()
{
	int floor = 0;
	int building_max = 10;
	int building_min = -2;
	int invalid_move = 0;
	bool max, min, end = true;
	char command;

	

	while (command != 'Q')
	{ 
		cout << "Please enter a Command u(up) d(down) s(stay) Q(quit)" << endl;
		cin >> command;

		switch (command)
		{
		case 1:'u'; // up
			if (floor == 10)
			{
				invalid_move += 1;
			}
			else if (floor == 9)
			{
				max = true;
				floor += 1;
				building_max += 1;
			}
			else
			{
				floor += 1;

			}
			break;

		case 2:'d'; // down
			if (floor == -2)
			{
				invalid_move += 1;
				floor += 1;
				building_min += 1;

			}
			else if (floor == -1)
			{
				min = true;
				floor += 1;
				building_min += 1;

					
			}
			else 
			{
				floor += 1;

			}
			break;

		case 3: 's'; // stay
			floor = floor;
			break;

		case 4: 'q'; // quit
			end = false;

		}
		cout << building_max << " " << building_min << " " << floor << " " << endl;





	}
	return 0;


	



}

