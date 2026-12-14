// CSC404 Programming II - Arrays
// Lab duration: 105 minutes
// The starter compiles as supplied.
// The TODO function stubs return placeholder values; they are not finished solutions.

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int DAYS = 7;
const int WEEKS = 3;
const int GOAL = 10000;
const int MAX_STEPS = 50000;

int sumArray(const int list[], int size);
int indexLargest(const int list[], int size);
int indexSmallest(const int list[], int size);
int countAtLeast(const int list[], int size, int target);
int searchDay(const string names[], int size, string target);
int weekTotal(const int data[][DAYS], int week);
double dayAverage(const int data[][DAYS], int rows, int day);
void displayTable(const string names[], const int data[][DAYS], int rows);

int main()
{
    cout << fixed << setprecision(2);

    cout << "PART A - One-dimensional array" << endl;
    int steps[DAYS] = {8200, 10500, 6400, 12000, 9800, 4300, 11000};
    // TODO A1: Use a loop to display every element as "Day 1: 8200".

    // TODO A2: Calculate and display the total and the average.

    // TODO A3: Count and display the days that reached GOAL or more.

    // TODO A4: Display all elements in reverse order on one line.

    cout << "\nPART B - Arrays as parameters" << endl;
    // TODO B5: Call the four Part B functions with steps and DAYS and display the results.
    // Display the day number (index + 1) and the steps for the largest and smallest.

    cout << "\nPART C - Parallel and 2D arrays" << endl;
    string dayName[DAYS] = {"Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sun"};
    int weekly[WEEKS][DAYS] = {
        {8200, 10500, 6400, 12000, 9800, 4300, 11000},
        {7000,  9000, 10000, 8500, 12500, 3000, 9500},
        {0, 0, 0, 0, 0, 0, 0}
    };
    // TODO C4: Display searchDay(dayName, DAYS, "Thu") and searchDay(dayName, DAYS, "Fun").
    // Then display weekTotal(weekly, 0), weekTotal(weekly, 1) and dayAverage(weekly, 2, 0).

    cout << "\nPART D - Week 3 entry" << endl;
    // TODO D1: Read 7 values into row 2 of weekly. Re-prompt while a value is
    // below 0 or above MAX_STEPS.

    // TODO D2: Call displayTable(), then display each week total and the best week.

    string target;
    cout << "\nEnter a day to check (Mon-Sun): ";
    cin >> target;
    // TODO D3: Search for target. Display "Day not found" or the
    // 3-week average for that day.
    return 0;
}

void displayTable(const string names[], const int data[][DAYS], int rows)
{
    // Provided read-only display helper. Do not change this function.
    cout << "\n" << left << setw(8) << "Week";
    for (int j = 0; j < DAYS; j++)
        cout << right << setw(7) << names[j];
    cout << endl;
    for (int i = 0; i < rows; i++)
    {
        cout << left << setw(8) << i + 1;
        for (int j = 0; j < DAYS; j++)
            cout << right << setw(7) << data[i][j];
        cout << endl;
    }
}

int sumArray(const int list[], int size)
{
    // TODO B1: Return the sum of all elements.
    return 0; // Replace this placeholder.
}

int indexLargest(const int list[], int size)
{
    // TODO B2: Return the index of the largest element.
    return 0; // Replace this placeholder.
}

int indexSmallest(const int list[], int size)
{
    // TODO B3: Return the index of the smallest element.
    return 0; // Replace this placeholder.
}

int countAtLeast(const int list[], int size, int target)
{
    // TODO B4: Return how many elements are greater than or equal to target.
    return 0; // Replace this placeholder.
}

int searchDay(const string names[], int size, string target)
{
    // TODO C1: Linear search. Return the index of target, or -1 if not found.
    return -1; // Replace this placeholder.
}

int weekTotal(const int data[][DAYS], int week)
{
    // TODO C2: Return the sum of row number week.
    return 0; // Replace this placeholder.
}

double dayAverage(const int data[][DAYS], int rows, int day)
{
    // TODO C3: Return the average of column number day over the first rows rows.
    return 0.0; // Replace this placeholder.
}
