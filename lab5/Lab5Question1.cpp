
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int number1, number2, userAnswer, actualAnswer;
    int count;
    char choice;

    srand(time(0));

    do {
        number1 = rand() % 10 + 1;
        number2 = rand() % 10 + 1;
        count = 0;

        do {
            actualAnswer = number1 * number2;

            cout << "What is the answer of ";
            cout << number1 << " X " << number2 << " ?: ";
            cin >> userAnswer;

            if (userAnswer == actualAnswer) {
                cout << "Congratulation" << endl;
                break;
            } else {
                cout << "That's not the answer.\n";
                count++;
            }

            if (count == 2) {
                cout << "The correct answer is "
                     << actualAnswer << endl;
                break;
            }

        } while (true);

        cout << "Do you want to continue? (Y|N) : ";
        cin >> choice;
        cout << endl;

    } while (choice == 'Y' || choice == 'y');

    return 0;
}

