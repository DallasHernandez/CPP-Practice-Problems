#include <iostream>
#include <string>
using namespace std;
int main()
{
	string name;
	string address;
	string age;
	string sex;
	string weight;
	string height;
	string eye_color;
	string hair_color;
	string organ_donor;
	string ID_number;

	// read one variable at a time 
	cout << "****************Student ID Reader Program************************" << endl;

	cout << "Please enter name below" << endl;
	cin >> name;

	cout << "Please enter address below" << endl;
	cin >> address;

	cout << "Please enter age below" << endl;
	cin >> age;

	cout << "Please enter sex below" << endl;
	cin >> sex;

	cout << "Please enter weight below" << endl;
	cin >> weight;

	cout << "Please enter height below" << endl;
	cin >> height;

	cout << "Please enter eye color below" << endl;
	cin >> eye_color;

	cout << "Please enter hair color below" << endl;
	cin >> hair_color;

	cout << "Please enter if you choose to be an organ donor below" << endl;
	cin >> organ_donor;

	cout << "Please enter 10 digit ID number below" << endl;
	cin >> ID_number;

	cout << "******************************************************************************" << endl;

		return 0;
 
}
