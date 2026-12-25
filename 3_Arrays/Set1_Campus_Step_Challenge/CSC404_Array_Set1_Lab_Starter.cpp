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
    for (int i = 0; i < DAYS; i++)
    {
        cout << "Day " << i+1 << ": " << steps[i] << endl;
    }
    
    // identify the value of steps[3] and explain why steps[7] is out of bounds
    // steps[3] = 12000
    // steps[7] out bound because array index starting from 0

    // TODO A2: Calculate and display the total and the average.
    int total = 0;
    for (int i = 0; i < DAYS; i++)
    {
        total = total + steps[i];
    }
    
    cout << "Total   : " << total << endl;
    cout << "Average : " << (double) total/DAYS << endl;

    // TODO A3: Count and display the days that reached GOAL or more.
    int count = 0;
    for (int i = 0; i < DAYS; i++)
    {
        if (steps[i] >= GOAL)
        {
            count++;
        }
        
    }

    cout << "Goal days : " << count << endl;
    
    // TODO A4: Display all elements in reverse order on one line.
    cout << "Reverse : ";
    // i = 7-1 =6
    // i >= 0, selagi i equal to/ more than 0
    // i tolak 1

    for (int i = DAYS-1; i >= 0; i--)
    {
        cout << steps[i] << " ";
    }
    
    cout << endl;

    //  cout << steps; does not display the seven values.
    // becuase steps is an array so, it need to add []

    cout << "\nPART B - Arrays as parameters" << endl;
    // TODO B5: Call the four Part B functions with steps and DAYS and display the results.
    // Display the day number (index + 1) and the steps for the largest and smallest.
    int sum;
    sum = sumArray(steps, DAYS);
    cout << "sumArray      : " << sum << endl;

    int largest;
    largest = indexLargest(steps, DAYS);
    cout << "Most steps    : Day " << largest+1 << " (" << steps[largest] <<  ")" << endl;

    int fewest;
    fewest = indexSmallest(steps, DAYS);
    cout << "Fewest steps  : Day " << fewest+1 << " (" << steps[fewest] <<  ")" << endl;

    int atLeast;
    atLeast = countAtLeast(steps, DAYS, GOAL);
    cout << "countAtLeast  : " << atLeast << endl;

    // Explain what is actually passed to the function when you write sumArray(steps, DAYS),
    // full array of steps and DAYS=7
    // The address of the first element of steps (steps[0]) is passed, not a copy of the whole array. 
    // The value of DAYS (7) is also passed.
    
    // and why the size must be passed as a separate argument
    // The function only receives the address, so it does not know how many elements the array has. 
    // The size tells the loop when to stop, so it does not go outside the array.

    cout << "\nPART C - Parallel and 2D arrays" << endl;
    string dayName[DAYS] = {"Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sun"};
    int weekly[WEEKS][DAYS] = {
        {8200, 10500, 6400, 12000, 9800, 4300, 11000},
        {7000,  9000, 10000, 8500, 12500, 3000, 9500},
        {0, 0, 0, 0, 0, 0, 0}
    };
    // TODO C4: Display searchDay(dayName, DAYS, "Thu") and searchDay(dayName, DAYS, "Fun").
    // Then display weekTotal(weekly, 0), weekTotal(weekly, 1) and dayAverage(weekly, 2, 0).
    cout << "Index of Thu       : " << searchDay(dayName, DAYS, "Thu") << endl;
    cout << "Index of Fun       : " << searchDay(dayName, DAYS, "Fun") << endl;
    cout << "Week 1 total       : " << weekTotal(weekly, 0) << endl;
    cout << "Week 2 total       : " << weekTotal(weekly, 1) << endl;
    cout << "Mon average (2 wk) : " << dayAverage(weekly, 2, 0) << endl;

    // Explain why weekTotal() loops over j while dayAverage() loops over i
    // weekTotal() adds all the days in one week, so the row (week) stays the same and the column (j) changes.
    // dayAverage() adds the same day from different weeks, so the column (day) stays the same and the row (i) changes.

    cout << "\nPART D - Week 3 entry" << endl;
    // TODO D1: Read 7 values into row 2 of weekly. Re-prompt while a value is
    // below 0 or above MAX_STEPS.
    for (int j = 0; j < DAYS; j++)
    {
        cout << "Week 3 " << dayName[j] << " : ";
        cin >> weekly[2][j];
        
        while (weekly[2][j] < 0 || weekly[2][j] > MAX_STEPS)
        {
            cout << "Invalid. Enter 0 to 50000: " << dayName[j] << " : ";
            cin >> weekly[2][j];
        }
    }
    
    // TODO D2: Call displayTable(), then display each week total and the best week.
    displayTable(dayName, weekly, WEEKS);

    int week;
    int bestWeek = 0;
    for (int i = 0; i < WEEKS; i++)
    {
        week = weekTotal(weekly, i);
        cout << "Week " << i+1 << " total : " << week << endl;

        if (weekTotal(weekly, i) > weekTotal(weekly, bestWeek))
        {
            bestWeek = i;
        }
    }
    cout << " Best week: Week " << bestWeek+1 << endl;

    string target;
    cout << "\nEnter a day to check (Mon-Sun): ";
    cin >> target;
    // TODO D3: Search for target. Display "Day not found" or the
    // 3-week average for that day.
    int checkDays;
    checkDays = searchDay(dayName, DAYS, target);
    if (checkDays == -1)
    {
        cout << "Day not found" << endl;
    }
    
    else
    {
        cout << target << " average over " << WEEKS << " week : " << dayAverage(weekly, WEEKS, checkDays) << endl;
    }
    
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
    int totalSum = 0;
    for (int i = 0; i < size; i++)
    {
        totalSum = totalSum + list[i];
    }
    return totalSum; // Replace this placeholder.
}

int indexLargest(const int list[], int size)
{
    // TODO B2: Return the index of the largest element.
    int largest = list[0];
    int indexLargest = 0;

    // int i = 1, sebab nak compare dengan index 0 dengan 1
    for (int i = 1; i < size; i++)
    {
        if (largest < list[i])
        {
            largest = list[i];
            indexLargest = i;
        }
        
    }
    return indexLargest; // Replace this placeholder.

    // for (int i = 1; i < size; i++)
    // {
    //     if (list[i] > list[indexLargest])
    //     {
    //         indexLargest = i;
    //     }
        
    // }
}

int indexSmallest(const int list[], int size)
{
    // TODO B3: Return the index of the smallest element.
    int indexSmallest = 0;
    for (int i = 1; i < size; i++)
    {
        if (list[i] < list[indexSmallest])
        {
            indexSmallest = i;
        }
        
    }
    return indexSmallest; // Replace this placeholder.
}

int countAtLeast(const int list[], int size, int target)
{
    // TODO B4: Return how many elements are greater than or equal to target.
    int countTarget = 0;
    for (int i = 0; i < size; i++)
    {
        if (list[i] >= target)
        {
            countTarget++;
        }
    }
    return countTarget; // Replace this placeholder.
}

int searchDay(const string names[], int size, string target)
{
    // TODO C1: Linear search. Return the index of target, or -1 if not found.
    for (int i = 0; i < size; i++)
    {
        if (names[i] == target)
        {
            return i; // Replace this placeholder.
        }
    }
    return -1; // Replace this placeholder.
}

int weekTotal(const int data[][DAYS], int week)
{
    // TODO C2: Return the sum of row number week.
    int sumWeek =  0;
    for (int j = 0; j < DAYS; j++)
    {
        sumWeek = sumWeek + data[week][j];
    }
    return sumWeek; // Replace this placeholder.
}

double dayAverage(const int data[][DAYS], int rows, int day)
{
    // TODO C3: Return the average of column number day over the first rows rows.
    int sumDays = 0;
    for (int i = 0; i < rows; i++)
    {
        sumDays = sumDays + data[i][day];
    }
    return (double) sumDays/rows; // Replace this placeholder.
}
