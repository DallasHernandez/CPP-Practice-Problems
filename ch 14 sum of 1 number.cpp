#include <iostream>
using namespace std;
int main()
{
    int limit;

    cout << "Enter limit" << endl;
    cin >> limit;

    int total = 0;

    for (int count = 1; count <= limit; count++)
    {
        total = total + count;
    }
    cout << "Sum is equal to" << total << endl;
    return 0;



}

