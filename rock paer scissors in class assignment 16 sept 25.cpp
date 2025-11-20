#include <iostream>
#include <string>
using namespace std;
int main()
{
    string user;
    string computer = "rock";
    
    cout << "Please tyupe rock, paper, or scissors";
    cin >> user;

    if (user == scissor)
    {
        computer = scissor;
        cout << "Tie game";

    }
    else if (user == scissor)
    {
        computer = rock;
        cout << "user lose";
    }
    else if (user == scissor)
    {
        computer = paper;
        cout << "computer lose";
        
    }

          if(user = rock)
          { 
        computer = rock;
        cout << "Tie game";

          }
          else if (user == rock)
          {
              computer = scissor;
              cout << "computer lose";

          }
          else if (user == rock)
          {
              computer = paper;
              cout << "User lose";
          }
          if (user == paper)
          {
              computer = paper;
              cout << "Tie Game";

          }
          else if (user == paper)
          {
              computer = rock;
              cout << "computer lose";

          }
          else if (user = paper)
          {
              computer = scissor;
              cout << "user lose";
          }
          else 
          {
              cout << "Invalid entry " << endl;
          } 
          return 0;
}


