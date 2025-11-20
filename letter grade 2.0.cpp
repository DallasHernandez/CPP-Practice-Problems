#include <iostream>
using namespace std;

int main()
{
	int score;
	

	if (score < 0 || score > 100) // check for proper score 
	{
		cout << "Invalid score please try again" << endl;
		return 0;

	}

	switch (score / 10)
    {
	case 10: // 100
	case 9: // 90-99
	{
		cout << "Grade A" << endl;
		break;
	}
	case 8:// 80-89
	{
		cout << "Grade B" << endl;
		break;

	}
	case 7:// 70-79
	{
		cout << "Grade C" << endl;
		break;
	}
	case 6: //60 - 69
	{
		cout << "Grade D" << endl;
		break;
	}
	case 5:// 50-59
	case 4:// 40-49
	case 3:// 30-39
	case 2:// 20-29
	case 1:// 0-19



	{
		cout << "Grade F" << endl;
		break;
	}
	}


}


