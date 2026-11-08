#include <iostream>
using namespace std;

// Function prototypes
void displayHeader();                          // no receive, no return
int getScore();                                // no receive, with return
double computeAverage(int total);              // receive, with return
char getGrade(double average);                 // receive, with return
void displayResult(double average, char grade); // receive, no return

int main() {
    int total = 0;
    double average;
    char grade;

    displayHeader();

    for (int i = 0; i < 5; i++) {
        total += getScore();
    }

    average = computeAverage(total);
    grade = getGrade(average);
    displayResult(average, grade);

    return 0;
}

// Function Definitions
void displayHeader() {
    cout << "Find Average for 5 Scores" << endl;
    cout << "------------------------------" << endl;
    cout << "------------------------------" << endl;
    return;
}

int getScore() {
    int score;

    cout << "Enter score: ";
    cin >> score;

    while (score < 0 || score > 100) {
        cout << "!!! INVALID SCORE" << endl;
        cout << "Enter score: ";
        cin >> score;
    }

    return score;
}

double computeAverage(int total) {
    return total / 5.0;
}

char getGrade(double average) {
    char grade;

    if (average >= 80)
        grade = 'A';
    else if (average >= 65)
        grade = 'B';
    else if (average >= 50)
        grade = 'C';
    else if (average >= 40)
        grade = 'D';
    else
        grade = 'F';

    return grade;
}

void displayResult(double average, char grade) {
    cout << "The average score is " << average << endl;
    cout << "The average grade is " << grade << endl;
    cout << "------------------------------" << endl;
    cout << "------------------------------" << endl;
    return;
}
