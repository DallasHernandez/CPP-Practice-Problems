// INVOICE CALCULATOR 3.0.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;
int main()
{
    cout << "Invoice total calculator 3.0;" << endl << endl;

    char customer_type;
    cout << "Enter customer type (r/w/c)";
    cin >> customer_type;

    double subtotal;
    cout << " Enter subtotal:";
    cin >> subtotal;

    double discount_percent;
    switch (customer_type)
    {
        //Retail

    case'r':
    case'R':

        if (subtotal < 100)
        {
            discount_percent = 0.0;

        }

        else if (subtotal >= 100 &&  250)
        {
            discount_percent = 0.1;

        }

        else if (subtotal <= 250 && 500)
        {

            discount_percent = 0.2;

        }
        else {
            discount_percent = 0.3;
        }
        break;

        //Wholesale

    case'w':
    case'W':

        if (subtotal < 500)
        {
            discount_percent = 0.4;
        }

        else
        {
            discount_percent = 0.5;
        }

        break;

        //College

    case'c':
    case'C':

        discount_percent = 0.25;

        break;


        //Other
    default:
        discount_percent = 0.0;

        break;
    }

    double discount_amount = subtotal * discount_percent;
    double invoice_total = subtotal - discount_amount;

    cout << " discount percent;" << discount_amount << endl
        << "discount amount;" << discount_amount << endl
        << "invoice total;" << invoice_total << endl << endl;





}





