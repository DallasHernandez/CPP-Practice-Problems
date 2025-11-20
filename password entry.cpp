#include <iostream>
using namespace std;

int main()
{
    
    int code;

    do // enter secret code

    {
        
            cout << "Acces denied, please try again" << endl;
            cin >> code;

    } while (code != 1234);

    cout << "Acces Granted" << endl;

    return 0;




}

