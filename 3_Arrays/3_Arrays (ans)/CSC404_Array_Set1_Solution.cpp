// CSC404 Programming II - Arrays
// Campus Step Challenge - ANSWER KEY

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
    // A1: Use a loop to display every element as "Day 1: 8200".
    for (int i = 0; i < DAYS; i++)
        cout << "Day " << i + 1 << ": " << steps[i] << endl;

    // A2: Calculate and display the total and the average.
    int total = 0;
    for (int i = 0; i < DAYS; i++)
        total = total + steps[i];
    cout << "Total   : " << total << endl;
    cout << "Average : " << (double)total / DAYS << endl;

    // A3: Count and display the days that reached GOAL or more.
    int goalDays = 0;
    for (int i = 0; i < DAYS; i++)
        if (steps[i] >= GOAL)
            goalDays++;
    cout << "Goal days : " << goalDays << endl;

    // A4: Display all elements in reverse order on one line.
    cout << "Reverse : ";
    for (int i = DAYS - 1; i >= 0; i--)
        cout << steps[i] << " ";
    cout << endl;

    cout << "\nPART B - Arrays as parameters" << endl;
    // B5: Call the four Part B functions with steps and DAYS and display the results.
    // Display the day number (index + 1) and the steps for the largest and smallest.
    int big = indexLargest(steps, DAYS);
    int small = indexSmallest(steps, DAYS);
    cout << "sumArray      : " << sumArray(steps, DAYS) << endl;
    cout << "Most steps    : Day " << big + 1 << " (" << steps[big] << ")" << endl;
    cout << "Fewest steps  : Day " << small + 1 << " (" << steps[small] << ")" << endl;
    cout << "countAtLeast  : " << countAtLeast(steps, DAYS, GOAL) << endl;

    cout << "\nPART C - Parallel and 2D arrays" << endl;
    string dayName[DAYS] = {"Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sun"};
    int weekly[WEEKS][DAYS] = {
        {8200, 10500, 6400, 12000, 9800, 4300, 11000},
        {7000,  9000, 10000, 8500, 12500, 3000, 9500},
        {0, 0, 0, 0, 0, 0, 0}
    };
    // C4: Display searchDay(dayName, DAYS, "Thu") and searchDay(dayName, DAYS, "Fun").
    // Then display weekTotal(weekly, 0), weekTotal(weekly, 1) and dayAverage(weekly, 2, 0).
    cout << "Index of Thu       : " << searchDay(dayName, DAYS, "Thu") << endl;
    cout << "Index of Fun       : " << searchDay(dayName, DAYS, "Fun") << endl;
    cout << "Week 1 total       : " << weekTotal(weekly, 0) << endl;
    cout << "Week 2 total       : " << weekTotal(weekly, 1) << endl;
    cout << "Mon average (2 wk) : " << dayAverage(weekly, 2, 0) << endl;

    cout << "\nPART D - Week 3 entry" << endl;
    // D1: Read 7 values into row 2 of weekly. Re-prompt while a value is
    // below 0 or above MAX_STEPS.
    for (int j = 0; j < DAYS; j++)
    {
        cout << "Week 3 " << dayName[j] << ": ";
        cin >> weekly[2][j];
        while (weekly[2][j] < 0 || weekly[2][j] > MAX_STEPS)
        {
            cout << "Invalid. Enter 0 to " << MAX_STEPS << ": ";
            cin >> weekly[2][j];
        }
    }

    // D2: Call displayTable(), then display each week total and the best week.
    displayTable(dayName, weekly, WEEKS);
    int bestWeek = 0;
    for (int w = 0; w < WEEKS; w++)
    {
        cout << "Week " << w + 1 << " total: " << weekTotal(weekly, w) << endl;
        if (weekTotal(weekly, w) > weekTotal(weekly, bestWeek))
            bestWeek = w;
    }
    cout << "Best week: Week " << bestWeek + 1 << endl;

    string target;
    cout << "\nEnter a day to check (Mon-Sun): ";
    cin >> target;
    // D3: Search for target. Display "Day not found" or the
    // 3-week average for that day.
    int col = searchDay(dayName, DAYS, target);
    if (col == -1)
        cout << "Day not found" << endl;
    else
        cout << target << " average over " << WEEKS << " weeks: " << dayAverage(weekly, WEEKS, col) << endl;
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
    // B1: Return the sum of all elements.
    int sum = 0;
    for (int i = 0; i < size; i++)
        sum = sum + list[i];
    return sum;
}

int indexLargest(const int list[], int size)
{
    // B2: Return the index of the largest element.
    int maxIndex = 0;
    for (int i = 1; i < size; i++)
        if (list[i] > list[maxIndex])
            maxIndex = i;
    return maxIndex;
}

int indexSmallest(const int list[], int size)
{
    // B3: Return the index of the smallest element.
    int minIndex = 0;
    for (int i = 1; i < size; i++)
        if (list[i] < list[minIndex])
            minIndex = i;
    return minIndex;
}

int countAtLeast(const int list[], int size, int target)
{
    // B4: Return how many elements are greater than or equal to target.
    int count = 0;
    for (int i = 0; i < size; i++)
        if (list[i] >= target)
            count++;
    return count;
}

int searchDay(const string names[], int size, string target)
{
    // C1: Linear search. Return the index of target, or -1 if not found.
    for (int i = 0; i < size; i++)
        if (names[i] == target)
            return i;
    return -1;
}

int weekTotal(const int data[][DAYS], int week)
{
    // C2: Return the sum of row number week.
    int sum = 0;
    for (int j = 0; j < DAYS; j++)
        sum = sum + data[week][j];
    return sum;
}

double dayAverage(const int data[][DAYS], int rows, int day)
{
    // C3: Return the average of column number day over the first rows rows.
    int sum = 0;
    for (int i = 0; i < rows; i++)
        sum = sum + data[i][day];
    return (double)sum / rows;
}
