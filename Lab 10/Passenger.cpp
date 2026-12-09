#include <iostream>
#include <string>
using namespace std;

const int BUS = 3, DAY = 7; // Initialize array size declarators
int menuOperation(); // Function prototype
int menuBus(string b[]); // Function prototype
int menuDay(string d[]); // Function prototype
void viewBusDay (int p); // Function prototype
void viewBus(int vB[], string vDay[]); // Function prototype
void viewAll (int vA[][DAY], string bA[], string dA[]); // Function prototype
void viewDay(int vD[][DAY], string bD[], string dD[], int d); // Function prototype

int main () {
	int operation, plateNo, day; // Declare the variable
	// initialize buses plate number
	string busList[BUS]= {"MAW 4572", "WJV 441", "MBV 6560"};
	// initialize days in a week
	string dayList[DAY] = {"Monday", "Tuesday", "Wednesday", 
	"Thursday", "Friday", "Saturday", "Sunday" };
	// initialize number of passengers
	int passenger[BUS][DAY] = {{40,35,37,32,44,44,44,},
	{44,35,30,32,44,37,35},{40,40,40,40,40,40,40}};
	do {
	operation = menuOperation(); // Choose the operation for the array
	if (operation == 1) {
		// function call : passing the whole 1-D array
		plateNo = menuBus(busList); // get the bus plate number
		// function call : passing the whole 1-D array
		day = menuDay(dayList); // get the day
		// function call : passing individual element of 2-D array
		viewBusDay(passenger[plateNo][day]);
	}
	else if (operation == 2) {
		plateNo = menuBus(busList); // choose the bus
		// function call : passing a row (2-D), whole 1-D array
		viewBus(passenger[plateNo], dayList);
	}
	else if (operation == 3) {
		// function call : passing the whole array
		viewAll(passenger, busList, dayList);
	}
	else if (operation == 4) {
    day = menuDay(dayList);                       
    viewDay(passenger, busList, dayList, day);    
    }
	else
	    cout << "Program terminated";
    } while (operation >= 1 && operation <= 4);
	return 0;
}
	
	
	
	
	
	
	
	
	
	void viewDay(int vD[][DAY], string bD[], string dD[], int d) {
    int total = 0;
    cout << "\nNumber of Passenger in " << dD[d] << endl;
    for (int i = 0; i < BUS; i++) {
        cout << bD[i] << ": " << vD[i][d] << " passengers\n";
        total += vD[i][d];
    }
    cout << "Total passengers is " << total << endl;
    }
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	// Fuction definiton : to display lists of bus plate numbers
	// and let the user choose the bus plate number
	int menuBus (string b[]){
		int choice;
		do {
			cout << "\nLIST OF BUSES\n";
			// Display plate number. Output element-by-element
			for (int i = 0; i< BUS; i++){
				cout << i + 1 << ". "<< b[i] << endl;
			}
			cout <<"Choose the bus : ";
			cin >> choice;
			if ( choice < 1 || choice >3)
			   cout << "invalid choice. Please try again.\n";
			} while (choice < 1 || choice > 3); // loop if invalid input
			return choice - 1; // return the subscript of element
	}
	// Function definition : display number of passengers
	// for a particular bus  and day.
	void viewBusDay(int p) {
		cout << "The number of passenger is "<< p << " passengers.\n\n";
	}
	
	//Function definiton : display number of passengers
	// for a particular bus.
	void viewBus(int vB[], string vDay[]) {
    int total = 0;
    cout << "Number of Passenger in a Week.\n";
    for (int i = 0; i < DAY; i++) {
        cout << vDay[i] << ": " << vB[i] << " passengers\n";
        total += vB[i];
    }
    cout << "Total passengers in a week is " << total << endl << endl;
    }
	
	
	
	// Function definition: display number of passengers
    // for all buses in a week.
   void viewAll(int vA[][DAY], string bA[], string dA[]) {
    int busTotal, grandTotal = 0;
    cout << "Number of Passenger: Bus X Day \n";
    for (int i = 0; i < BUS; i++) {
        busTotal = 0;
        cout << "Plate Number : " << bA[i] << endl;
        for (int j = 0; j < DAY; j++) {
            cout << dA[j] << ": " << vA[i][j] << " passengers\n";
            busTotal += vA[i][j];
        }
        cout << "Total passengers in a week is " << busTotal << endl;
        grandTotal += busTotal;
        cout << endl;
    }
    cout << "Total passengers of all buses in a week is " << grandTotal << endl;
    cout << endl;
}
	
	// Function definiton: to display list of days in a week
	// and let the user choose the day
	int menuDay(string d[]) {
		int choice;
		do {
			cout << "\nDAYS IN A WEEK\n";
			// Display days in a week. Output element-by-element
			for (int i = 0; i < DAY; i++) {
				cout << i + 1 << ". "<< d[i] << endl;
			}
			cout << "Choose the day: ";
			cin >> choice;
			if (choice < 1 || choice> 7)
			cout << "Invalid choice. Please try again. ";	
		} while (choice <1 || choice > 7); // loop if invalid input
		return choice - 1; // return the subscript of element 
	}
	
	// Function definition : Choose which data to display
	int menuOperation() {
		int choice;
		    cout << "LIST OF REPORTS\n";
		    cout << "1. View number of passengers according to bus and day selected\n";
		    cout << "2. View number of passenger according to bus only\n";
		    cout << "3. View all data\n";
		    cout << "4. View number of passenger according to day only\n";
		    cout << "Press any other key to exit the program\n";
		    cout << "Your choice: ";
		    cin >> choice;
		return choice;
	}

