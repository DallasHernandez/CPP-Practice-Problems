#include <iostream>
using namespace std;


    float calculate_bill(int units);
    
    int main()
    {
        int user_units;
        cout << "Please enter number of units" << endl;
        cin >> user_units;

        float total_bill = calculate_bill(user_units);

        cout << total_bill;

            return 0;
    }
    float calculate_bill(int units)
    {
        int total;
       

        if (units >= 0 && units <= 100)
        {
            total = units * 1.50;
        }
        if (units >= 101 && units <= 300)
        {
            total = units * 2.00;

        }
        if (units >= 301 && units <= 500)
        {
            total = units * 3.00;
        }
        else
        {
            total = units * 5.00;
        }
        return total;
    }




    

