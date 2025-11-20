#include <iostream>

using namespace std;

int main()
{
	int marks;
	int entrance_exam;
	bool sports_quota;
	cout << "Please enter marks, entrance exam score and sports quota" << endl;
	cin >> marks >> entrance_exam >> sports_quota;

	if (marks >= 60)
	{

		if (marks >= 85 && entrance_exam > 80 && !sports_quota )
		{
			cout << "Admission into the Honors Program" << endl;
		}
		else if (marks >= 70 && entrance_exam >= 60 && !sports_quota)
		{
			cout << "Admission into the Regular program" << endl;

		}
		else if (marks >= 60 && sports_quota)
		{
			cout << "Admission under Sports Quota" << endl;
		}
	}
	else
	{
		cout << "Admission denied" << endl;
	}

	


	return 0;

}


