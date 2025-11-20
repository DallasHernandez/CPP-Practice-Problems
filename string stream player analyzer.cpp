#include <iomanip>
#include <fstream>
#include <sstream>
#include <string>
#include <iostream>
using namespace std;

int main()
{
	cout << "Employee wage caluculator" << endl;

	string filename = "wages.txt";

	ifstream input_file;
	

	int lines_read;
	int lines_processed;

	input_file.open(filename);

	if (input_file)
	{
		lines_read = 0.0;
		lines_processed = 0.0;

		string name;
		double hourly_wage, hours, total;

		string line;

		stringstream ss;


		cout << setw(15) << "Name" << setw(12) << "Hourly Wage" << setw(12) << "Hours" << setw(12) << "Total" << endl;

		cout << "================================================================================================" << endl;

		cout << fixed << setprecision(1);

		while (getline(input_file, line))
		{
			lines_read++;

			ss.str(line); // store the line from the file in the ss
			ss.clear(); // clear any unexpected data 

			if (ss >> name >> hourly_wage >> hours)
			{
				lines_processed++;

				total = hourly_wage * hours;

				cout << setw(15) << name << setw(12) << hourly_wage << setw(12) << hours << setw(12) << total << endl;



			}


		}
		input_file.close();
	}

	cout << endl;

	cout << lines_processed << "out of" << lines_read << "lines successfully processed"
		<< "when reading from file" << endl;







}
