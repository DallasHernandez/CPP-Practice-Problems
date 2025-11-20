#include <iomanip>
#include <sstream>
#include <iostream>
#include <string>
#include <fstream>
using namespace std;
int main()
{
    cout << "Student grading program" << endl;

    ifstream infile;
    infile.open("grades.txt");
    if (infile)
    {
        string line;
        stringstream ss;
        string name;
        double grade;
        double status;
        double failing = 0.0;
        double passing = 0.0;
        int lines_read = 0;
        int lines_processed = 0;

        cout << left << setw(20) << "NAME"
            << right << setw(10) << "GRADE"
            << setw(10) << "STATUS" << endl;

        while (getline(infile, line))
        {

            lines_read++;
            ss.str(line);
            ss.clear();

            if (ss >> name >> grade)
            {
                lines_processed++;

                cout << fixed << setprecision(2) << left << setw(20) << name
                    << right << setprecision(2) << setw(10) << grade
                    << setprecision(2) << setw(10) << status << endl;

                    

            }
            else if (grade <= 69)
            {
                status = failing;
            }
            else
            {
                status = passing;
            }
        }
        infile.close();
        cout << lines_processed << "Out of lines" << lines_read << "Have sucessfully been read from file" << endl;





    }
    cout << "Unable to open file...Please try again" << endl;




}


