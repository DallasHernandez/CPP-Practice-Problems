#include <iomanip>
#include <fstream>
#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int main()
{
    cout << "Employee wage calculator" << endl;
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
            << setw(12) << "Hours"
            << setw(12) << "Total" << endl;

        while (getline(infile, line))
        {
            total = wage * hours;
            lines_read++;
            ss.str(line);
            ss.clear();
            if (ss >> name >> wage >> hours)
            {

                total = wage * hours;
                cout << left << setw(15) << name
                    << right << setw(12) << wage
                    << setw(12) << hours
                    << setw(12) << total << endl;
            }
            else
            {
                lines_not_processed++;
            }
        }
        infile.close();
        cout << lines_read << "lines read from file.\n"
            << lines_not_processed << "lines out of them that have not been read.\n.\n";

    }
    
    cout << "Unable to open file";




}


