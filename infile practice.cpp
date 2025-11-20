#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>
#include <sstream>

using namespace std;

int main()
{
	cout << "Temprature anazlyzer" << endl;

	cout << "MENU " << endl
		<< "v - View temps" << endl
		<< " a - Add temps" << endl
		<< " x - Exit " << endl;

	string filename = " temps.txt";

	ifstream input_file;
	ofstream output_file;

	int lines_read;
	int lines_processed;

	char command;

	do
	{
		cout << " Enter a command";
		cin >> command;

		if (command == 'v')
		{

			input_file.open(filename);
		}
		if (input_file)
		{
			 lines_read = 0.0;

			 lines_processed = 0.0;

			double low = 0.0, high = 0.0, avg = 0.0;

			string line;

			stringstream ss;

			cout << setw(7) << low << setw(7) << high << setw(7) << avg << endl;

			cout << "----------------------------------------------------------" << endl;

			cout << fixed << setprecision(1);

			while (getline(input_file, line))
			{

				lines_read++;

				ss.str(line); // store the line from the file in ss

				ss.clear(); // clear any unexpected data 

				if (ss >> low >> high) // only when we read a low and high in the ss
				{
					lines_processed++;

					avg = (low + high) / 2.0;

					cout << setw(7) << low << setw(7) << high << setw(7) << avg << endl;
				}
			}

			input_file.close();
		}
		else
		{
			"File did not open";
		}
	} while (command == 'a');
	{
		double low, high;

		cout << " Enter low temp";
		cin >> low;

		cout << " Enter high temp";
		cin >> high;

		output_file.open(filename, ios::app);

		cout << low << '\t' << high << endl;

		output_file.close();

			cout << " Temps have been written successfully to the file" << endl;

	}

	while (command != 'x');
	{
		cout << endl;

		cout << lines_processed << "out of" << lines_read << "lines processed" << "when reading from file " << endl;
	}
}


	








		











	
  









