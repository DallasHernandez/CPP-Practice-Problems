#include <iostream>
#include <ctime>
#include <string>
using namespace std;


int count_correct_character(string to_type, string user_input_sentence, int sentence_lengeth);
float calculate_accuracy_percent(int correct_characters, int total_characters);
double typing_speed(double time, double total_characters);

int main()
{
    string goal = "The quick brown fox jumos over the lazy dog";
    double length = 42;
    string input;

    cout << "Type the sentence as quick as you can: ";
    cout << "\"" << goal << "\"" << endl;

    cout << "Please enter when ready" << endl;
    cin.ignore();

    time_t start_time = time(0);

    do
    {
        getline(cin, input);
        if (input != goal)
        {
            cout << "Incorrect, Please try again" << endl;
        }
    } while (input != goal);

    int correct = count_correct_character(goal, input, length);
    int accuracy = calculate_accuracy_percent(correct, length);

    time_t end_time = time(0);
    double total_time = typing_speed(total_time, length);

    cout << "\nCorrect!\n" << endl;
    cout << "Stats:" << endl;
    cout << "Number of correct inputs:" << correct << endl;
    cout << "Accuracy:" << accuracy << endl;
    cout << "Time to complete:" << total_time << endl;
    cout << "Typing Speed:" << typing_speed << endl;

    return 0;
}

int count_correct_character(string to_type, string user_input_sentence, int sentence_length)
{
    int correct = 0;
    int count = 0;

    while (count < sentence_length)
    {
        if (user_input_sentence == to_type)
        {
            correct++;
        }
        count++;
    }
    return correct;
}

float calculate_accuracy_percent(int correct_characters, int total_characters)
{
    return correct_characters / total_characters;
}

double typing_speed(double time, double total_characters)
{
    cout << total_characters << endl;
    cout << time << endl;
    return total_characters / time;
}














