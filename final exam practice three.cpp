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

        string line;
    stringstream ss;
    string name;
    double wage = 0.0;
    double hours = 0.0;
    double total = 0.0;
    int lines_read;
    int lines_not_processed;

    cout << fixed << setprecision(2)

        << left << setw(15) << "Name"
        << right << setw(12) << "Wage"
        << setw(12) << "Hours"
        << setw(12) << "Total" << endl
        << left << setw(15) << "=============="
        << right << setw(12) << "============="
        << setw(12) << "===========" << setw(12) << "=============" << endl;

    while (getline(infile, line))
    {
        lines_read++;
        ss.str(line);
        ss.clear();

        if (ss >> name >> wage >> hours)
        {
            total = wage * hours;

            cout << left << setw(15) << name
                << right << setw(12) << wage
                << setw(12) << hours
                << setw(12) << total;


        }
        else
        {
            lines_not_processed++;
        }
    }
    Scott 24.95 32.25
        Angelina 32.75 41.00
        none 25
        William 28.5
        Jordan 18.75 22.5
        Annalise 16.17825 25
        Tabatha 14.25 none
        28.15 15
        Andrew 22.5 38


}




     