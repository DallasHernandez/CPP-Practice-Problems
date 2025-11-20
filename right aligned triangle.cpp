#include <iostream>
using namespace std;
int main()
{
    int height = 5;
    int column;

    for (int row = 1; row <= height; row++)
        // Print leading spaces to right align 
    {
        for (column = 1; column <= height - row; column++)
        {
            cout << " ";
        }

        for (int star = column; star <= height; star++)
        {
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}
