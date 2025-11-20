#include <iomanip>
#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
using namespace std;
int main()
{
    cout << "Employee Wage Calculator" << endl;
    ifstream infile;
    infile.open("wages.txt");

    if (infile)
    {
        string line;
        stringstream ss;
        string name;
        double wage = 0.0;
        double hours = 0.0;
        double total = 0.0;
        int lines_read = 0;
        int lines_not_processed = 0;

        cout << fixed << setprecision(2)
            << left << setw(15) << "Name"
            << right << setw(12) << "Wage"
            << right << setw(12) << "Hours"
            << right << setw(12) << "Total" << endl
            << left << setw(15) << "================"
            << right << setw(12) << "================="
            << right << setw(12) << "================="
            << right << setw(12) << "=================="  << endl;

            
        while (getline(infile, line))
        {
            lines_read++;
            ss.str(line);
            ss.clear();

            if (ss >> name >> wage >> hours)
            {
                total = wage * hours;
                cout << setw(15) << name
                    << setw(12) << wage
                    << setw(12) << hours
                    << setw(12) << total << endl;

            }
            else
            {
                lines_not_processed++;
            }
        }
        infile.close();
        cout << endl;
        cout << lines_read << "out of " << "lines succesfully read "
            << "to file";
    }

    cout << "Unable to open file, please try again" << endl;


}


