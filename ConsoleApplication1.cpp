#include <iostream>
using namespace std;
int main()
{
	int marks;

	cout << "Please enter marks";
	cin >> marks;

	if (marks >= 90 && marks <= 100)
	{
		cout << "Grade is an A";

	}
	else if (marks >= 80 && marks <= 89)
	{
		cout << "Grade is a B";

	}
	else if (marks >= 70 && marks <= 79)
	{
		cout << "Grade is a C";
	}
	else if (marks >= 60 && marks <= 69)
	{
		cout << "Grade is a D";

	}
	else
	{
		<< "Grade is a F";
	}

	return 0;

}


