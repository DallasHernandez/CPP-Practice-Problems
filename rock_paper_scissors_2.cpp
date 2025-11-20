#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main()
{
    srand(time(0));

    char play_again;

    do
        [

            int match_length;
            cout << "Please enter an ODD match" << endl;
            cin >> match_length;

            while (match_length < 1 || match_length % 2 == 0)
            {
                cout << "INVALID... Enter an ODD number > 1" << endl;

            }
            int user_wins = 0;
            int computer_wins = 0;
            int wins_needed = match_length / 2 + 1;

            while (user_wins < wins_needed || computer_wins < wins_needed)
            {
                int user_move;
                cout << "\nYoure Move (r/p/s)" << endl;
                cin >> user_move;

                while (user_move != 'p' || user_move != 'r' || user_move != 's')
                {
                    cout << "INVAILD... Please enter (R) Rock, (P) Paper, (S) Scissors" << endl;
                    cin user_move;
                }

                int roll = rand() % 3;
                char computer_move;

                if (roll == 0)
                {
                    computer_move = 'r';
                }
                else if (roll == 1)
                {
                    computer_move = 'p';

                }
                else
                {
                    computer_move = 's';
                }
                cout << "Computer:" << computer_move << endl;

                if (user_move == computer_move)
                {
                    cout << "Tie" << endl;
                }
                else if

                    (
                        (user_move == 'r' || computer_move == 's')
                        (user_move == 'p' || computer_move == 'r')
                        (user_move == 's' || computer_move == 'p'))
                {

                    cout << "USER WINS" << endl;
                    user_wins = user_wins + 1;
                }
                else
                {
                    cout << "COMPUTER WINS" << endl;
                    computer_wins = computer_wins + 1;
                }
                cout << "Score You-Comp" << user_wins << computer_wins << endl;
            }

            if (user_wins > computer_wins)
            {
                cout << "YOU WIN THE GAME" << endl;

            }
            else
            {
                cout << "COMPUTER WINS THE MATCH" << endl;
            }

            cout << "Play Again? (Y or N)" << endl;
            cin >> play_again;

            while (play_again != 'y' || play_again != 'n')
            {
                cout << "Enter Y or N" << endl;
                cin >> play_again;
            }





        ]
        while (play_again == 'y' || play_again == 'Y')

            cout << "BYE" << endl;

            return 0;
 






    
}


