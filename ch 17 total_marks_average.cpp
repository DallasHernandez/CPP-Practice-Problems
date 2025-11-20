#include <iostream>
using namespace std;

int calculate_total(int mark1, int mark2, int mark3);
int calculate_average(int total, int subjects)

int main()
{

	int subject1, subject2, subject3;
	cout << "Enter Maarks of three subjects";
	cin >> subject1, subject2, subject3;

	int total_marks = calculate_total(subject1, subject2, subject3)
		int average_marks = calculate_average(total_marks, 3);

	cout << "Total marks" << total_marks << endl;
	cout << "average marks" << average_marks << endl;

	return 0;

}

int calculate_total(int mark1, mark2, mark3);

{
	return mark1 + mark2 + mark3;

}
int calculate_average(int total, int subjects)
{
	return total / subjects;
}