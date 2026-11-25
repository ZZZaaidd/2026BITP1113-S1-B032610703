#include <iostream>
using namespace std;

int getInput(int&); // Function prototype : Pass by reference parameter
bool isLeap(int year); // Function prototype (1st syntax)
void computeWorkDays(bool, int, int); // Function prototype (2nd syntax)
//int getHoliday(); // Function prototype

int main () {
	int year, holiday;   // Declare local variable for main()
	bool status; // Declare local variable for main()
	year = getInput(holiday);  // Function call to get year from user
	//holiday = getHoliday(); // Function call to get holiday days
	status = isLeap(year); // Function call to check leap year
	// Function call to compute and display working days and year
	computeWorkDays(status, year, holiday);
	return 0;
}

 // Function Definition
 int getInput(int& numberOfHolidays) {
 	int year; // Declare local variable for getYear();
 	// Get input from user
 	cout << "Enter year : ";
 	cin >> year;
 	cout << "Enter number of national holidays: ";
 	cin >> numberOfHolidays;
 	return year; // return value to the calling function
}
 	
 	
// Function definition
bool isLeap(int year) {
 	bool status; // Declare local variable for isLeap()
 	if (year % 4 == 0)
 		status = true;
 	else
 		status = false;
 	return status;
}

// Function definition
void computeWorkDays(bool status, int year, int holiday) {
	cout << "Working days for " << year << " is ";
	if (status == true)
	   cout << 366 - 52 * 2 - holiday;
	else
	   cout << 365 - 52 * 2 - holiday;
	cout << endl;
	return;
}

// Function definition
/*int getHoliday(){
	int holiday; // Declare local variable for getYear();
	// Get input from user
	cout <<" Enter number of national holidays: ";
	cin >> holiday;
	return holiday; // return value to the calling function 
} */
