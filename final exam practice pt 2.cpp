#include<iomanip>
#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
using namespace std;
int main()
{
    cout << "Employee wage calculator";
    
    ifstream input_file;
    input_file.open("wages.txt");
    string name;
    stringstream ss;
    double wage = 0;
    double hours = 0;
    double total = 0;
    int lines_read;
    int lines_not_processed;

    if(input_file)
    {
        cout << fixed << setprecision(2)
            << left << setw(15) << "Name"
            << right << setw(12) << "Wage"
            << right << setw(12) << "Hours"
            << right << setw(12) << "Total" << endl
            << left << setw(15) << "========"
            << right << setw(12) << "==========="
            << right << setw(12) << "============"
            << right << setw(12) << "============" << endl;

        while (getline(input_file,line))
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
                        << setw(12) << total << endl;


                }
                else
                {
                    lines_not_processed++;


                }



        }
        input_file.close();

            cout << endl;

            cout << lines_read << "lines successfully read from file"
                << lines_not_processed << " lines out of them have not been processed";




    }

    cout << " Unable to open file" << endl;


    
   

    


    
}


