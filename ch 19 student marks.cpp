#include <iostream>
using namespace std;

void update_marks(int* marks);           // function declaration

int main()
{
    int studentmarks = 72;

    cout << studentmarks << endl;

    

    update_marks(&studentmarks);        // function call

    cout << "Total Marks =" << studentmarks;

    return 0;
}

void update_marks(int* marks)           // function defenition
{
    *marks = 77;

}






 
