#include <iostream>
using namespace std;

int main()
{
    // read char

    
    char letter;

    cout << "Please enter a letter" << endl;
    cin >> letter;
    if (letter >= 'a' && letter <= 'z')
    {

    }
    else {
        cout << " Invalid letter" << endl;
    }

    switch (letter)
    {
    case 1: 'a';

        cout << "vowel" << endl;
        break;

    case 2: 'e';
        cout << "vowel" << endl;
        break;

    case 3: 'i';
        cout << "vowel" << endl;
        break;
    
    case 4: 'o';
        cout << "vowel" << endl;
        break;

    case 5: 'u';
        cout << "vowel" << endl;
        break;

    default:
        cout << "Consanant" << endl;

        

            
    }
    return 0;






}


