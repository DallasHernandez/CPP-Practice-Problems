#include <iostream>
using namespace std;
int main()
{

    for (int row = 5; row >= 1; row--)
    {

        for (int columns = 1; columns <=  row; columns++)
        {
            cout << "*";
        }

        cout << "\n";
    }

    return 0;



    
}

