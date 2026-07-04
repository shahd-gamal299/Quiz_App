#include <iostream>
#include <string>

using namespace std;

int main()
{
    int numQuestions;
    int score = 0;
    char userAnswer;

    cout << "Enter number of questions: ";
    cin >> numQuestions;

    string questions[10];
    string optionA[10];
    string optionB[10];
    string optionC[10];
    string optionD[10];

    char correctAnswer[10];

    // Enter Questions
    for(int i = 0; i < numQuestions; i++)
    {
        cin.ignore();

        cout << "\nEnter Question " << i+1 << ": ";
        getline(cin, questions[i]);

        cout << "Option A: ";
        getline(cin, optionA[i]);

        cout << "Option B: ";
        getline(cin, optionB[i]);

        cout << "Option C: ";
        getline(cin, optionC[i]);

        cout << "Option D: ";
        getline(cin, optionD[i]);

        cout << "Correct Answer (A/B/C/D): ";
        cin >> correctAnswer[i];
    }

    cout << "\n========== Quiz Started ==========\n";

    // Start Quiz
    for(int i = 0; i < numQuestions; i++)
    {
        cout << "\nQuestion " << i+1 << endl;

        cout << questions[i] << endl;

        cout << "A. " << optionA[i] << endl;
        cout << "B. " << optionB[i] << endl;
        cout << "C. " << optionC[i] << endl;
        cout << "D. " << optionD[i] << endl;

        cout << "Your Answer: ";
        cin >> userAnswer;

        userAnswer = toupper(userAnswer);
        correctAnswer[i] = toupper(correctAnswer[i]);

        if(userAnswer == correctAnswer[i])
        {
            score++;
            cout << "Correct!\n";
        }
        else
        {
            cout << "Wrong!\n";
            cout << "Correct answer is: "
                 << correctAnswer[i] << endl;
        }
    }

    cout << "\n========== Result ==========\n";
    cout << "Final Score = "
         << score << "/" << numQuestions << endl;

    return 0;
}
