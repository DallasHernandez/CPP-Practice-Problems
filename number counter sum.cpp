#include <iostream>
using namespace std;
int main()
{
    int counter = 1;
    int total_sum = 0;

    while (counter <= 5 )
    {
        total_sum = counter + total_sum;
        counter = counter + 1;
    }
    return 0;


}

