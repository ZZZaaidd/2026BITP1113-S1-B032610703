#include <iostream>
using namespace std;

int main(){
    const int SIZE = 5;

    // Declare and initialise grade array
    char grade[SIZE] = {'A', 'B', 'C', 'D', 'E'};

    // Declare array to store number of students
    int students[SIZE];

    // Input number of students for each grade
    for (int i = 0; i < SIZE; i++)
    {
        cout << "Enter number of grade " << grade[i] << " students: ";
        cin >> students[i];
    }

    // Display graph
    cout << "\n-----GRAPH: NUMBER OF STUDENTS BASED ON GRADE-----" << endl;

    for (int i = 0; i < SIZE; i++)
    {
        cout << "Grade " << grade[i] << " | ";

        // Display asterisk based on number of students
        for (int j = 0; j < students[i]; j++)
        {
            cout << "* ";
        }

        // Display total number of students
        cout << students[i] << endl;
    }

    return 0;
}

