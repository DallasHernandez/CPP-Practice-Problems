#include <iostream>
using namespace std;

int main()
{
    
    int books;
    double total_fee = 0.0;
    double late_fee = 0.0;

    cout << "How many books?" << endl;
    cin >> books;

    for (int number = 1; number <= books;  number++)
    {
        int days_late;

        cout << "How many days late?" << endl;
        cin >> days_late;

        if (days_late >= 1 && days_late <= 5)
        {
            late_fee = 1.00;
        }
        else if (late_fee >= 6 && late_fee <= 10)
        {
            late_fee = 2.00;
        }
        else
        {
            late_fee = 5.00;
        }

        total_fee = late_fee * books;

        cout << "Total owed is $" << total_fee << endl;
     }
    return 0;
    





}


