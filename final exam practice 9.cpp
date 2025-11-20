#include <fstream>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>
using namespace std;

int main()
{
	cout << "Product list" << endl;

	ifstream infile;
	infile.open("list.txt");
	if (infile)
	{
		cout << left << setw(10) << "CODE"
			<< right << setw(10) << "PRICE"
			<< right << setw(20) << "DISCOUNT PERCENT"
			<< right << setw(20) << "DISCOUNT AMOUNT"
			<< right << setw(20) << "LIST PRICE"
			<< left << setw(10) << "=================="
			<< right << setw(20) << "===================" << endl;
		string line;
		stringstream ss;
		string code;
		double price = 0.0;
		double discount_percent = 0.0;
		double discount_amount = 0.0;
		double list_price = 0.0;
		int lines_read = 0;
		int lines_processed = 0;

		while (getline(infile, line))
		{
			lines_read++;
			ss.str(line);
			ss.clear();
			if (ss >> code >> price >> discount_percent)
			{
				lines_processed++;
				discount_amount = price * discount_percent;
				list_price = price - discount_amount;
				cout << fixed << left << setw(10) << setprecision(2) << code
					<< right << setw(10) << setprecision(2) << price
					<< right << setw(20) << setprecision(0) << discount_percent * 100
					<< right << setw(20) << setprecision(2) << discount_amount
					<< right << setw(20) << setprecision(2) << list_price << endl;


			}

		}
		infile.close();
		cout << lines_processed << "Out of lines" << lines_read << "successfully read from file" << endl << endl;
	}
	cout << "Unable to open file...please try again" << endl;

}


