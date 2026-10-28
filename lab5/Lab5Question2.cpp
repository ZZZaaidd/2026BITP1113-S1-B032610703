
#include <iostream>
using namespace std;

int main() {

    char letter; //Declare variable
    int row, column;

    do {
        cout << "Enter your favourite letter: ";
        cin >> letter;

        cout << "Enter the row number (0 to exit): ";
        cin >> row;

        if (row != 0) {
            cout << "Enter the column number (column >= row): ";
            cin >> column;

            while (column < row) {
                cout << "Enter the column number (column >= row): ";
                cin >> column;
            }

            //Display the pattern
            for (int i = 1; i <= row; i++) {
                for (int j = 1; j <= column - i + 1; j++) {
                    cout << letter;
                }
                cout << endl;
            }

            cout << endl;
        }

    } while (row != 0);

    cout << "Program terminated" << endl;

    return 0;
}

