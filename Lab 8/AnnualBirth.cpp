#include <iostream>
#include <iomanip>
using namespace std;

// Function prototypes
void getInput(int &population, int &births, int &deaths, int &years);
double calculateBirthRate(int births);
double calculateDeathRate(int deaths);
void displayPopulation(int population, double birthRate,double deathRate, int years);

int main()
{
    int population, births, deaths, years;
    double birthRate, deathRate;

    // Get input from user
    getInput(population, births, deaths, years);

    // Calculate birth and death rates
    birthRate = calculateBirthRate(births);
    deathRate = calculateDeathRate(deaths);

    // Display projected population
    displayPopulation(population, birthRate, deathRate, years);

    return 0;
}

// Function to get input using pass by reference
void getInput(int &population, int &births, int &deaths, int &years)
{
    do
    {
        cout << "Enter size of a population (Minimum 2): ";
        cin >> population;

        if (population < 2)
            cout << "Invalid Population." << endl;

    } while (population < 2);

    cout << "Enter approximate number of births (Annually): ";
    cin >> births;

    cout << "Enter approximate number of deaths (Annually): ";
    cin >> deaths;

    do
    {
        cout << "Enter number of projected years (Minimum 1): ";
        cin >> years;

        if (years < 1)
            cout << "Invalid Year." << endl;

    } while (years < 1);
}

// Function to calculate birth rate
double calculateBirthRate(int births)
{
    return static_cast<double>(births) / 1000;
}

// Function to calculate death rate
double calculateDeathRate(int deaths)
{
    return static_cast<double>(deaths) / 1000;
}

// Function to calculate and display population
void displayPopulation(int population, double birthRate,double deathRate, int years)
{
    double newPopulation;
    double currentPopulation = population;

    for (int i = 1; i <= years; i++)
    {
        newPopulation = currentPopulation * (1 + birthRate) * (1 - deathRate);

        currentPopulation = newPopulation;

        cout << "Projected population for Year "<< i << " is "<< static_cast<int>(currentPopulation) << endl;
    }
}

