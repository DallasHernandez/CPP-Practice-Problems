#include <iomanip>
#include <sstream>
#include <iostream>
#include <fstream>
#include <string>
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
        double wages = 0.0;
        double hours = 0.0;
        double total = 0.0;
        int lines_read = 0;
        int lines_not_processed = 0;

        cout << fixed << setprecision(2)
            << left << setw(15) << "Name"
            << right << setw(12) << "Wages"
            << setw(12) << "Hours"
            << setw(12) << "Total"
            << left << setw(15) << "=============="
            << right << setw(12) << "=========="
            << setw(12) << "========="
            << setw(12) << "==========" << endl;

        while (getline(infile, line))
        {
            lines_read++;
                ss.str(line);
                ss.clear();
                if (ss >> name >> wages >> hours)
                {
                    total = wages * hours;

                    cout << left << setw(15) << name
                        << right << setw(12) << wages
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
        cout << lines_read << "lines have been read from file.\n"
            << lines_not_processed << "lines out of them have not been processed. \n\n";

    }
    else
    {
        cout << "Unable to open file" << endl;
    }


}


