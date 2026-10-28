#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main(){
	
	int number1, number2, userAnswer, actualAnswer; //declare variables
	char choice; //declare variables
	
	do { //start repetition
	// Create a random question
	srand(time(0)); // Initialize a random number generator
	// assign random number within range 1 to 10 to the variables
	number1 = rand() % 10 + 1;
	number2 = rand() % 10 + 1;
	
	//display question and read the answer from user
	cout<< "What is the answer of ";
	cout<< number1 << " X " << number2 << "? : ";
	cin >> userAnswer;
	
	//compare answers
	actualAnswer = number1 * number2;
	if (userAnswer == actualAnswer)
	    cout<< "Congratulation";
	else
	    cout<< "The correct answer is " << actualAnswer;
	    
	//ask user to continue answering question
	cout<< "Do you want to continue? (Y|N) : ";
	cin >> choice;
    }while (choice == 'Y'); //end repetition
	
	
	return 0;
}
