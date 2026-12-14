// CSC404 Programming II - Arrays
// Lab duration: 105 minutes
// The starter compiles as supplied.
// The TODO function stubs return placeholder values; they are not finished solutions.

#include <iostream>
#include <iomanip>
using namespace std;

const int ROWS = 4;
const int COLS = 6;

int findRow(const char letters[], int size, char target);
double totalPrice(const double prices[], int size);
void applyDiscount(const double prices[], double result[], int size, double rate);
int indexCheapest(const double prices[], int size);
void initialiseSeats(char seats[][COLS], int rows);
int countBooked(const char seats[][COLS], int rows);
int bookedInRow(const char seats[][COLS], int row);
bool bookSeat(char seats[][COLS], int row, int col);
void displaySeats(const char letters[], const char seats[][COLS], int rows);

int main()
{
    cout << fixed << setprecision(2);

    cout << "PART A - One-dimensional arrays" << endl;
    char rowLetter[ROWS] = {'A', 'B', 'C', 'D'};
    double rowPrice[ROWS] = {25.00, 20.00, 15.00, 10.00};
    // TODO A1: Display each row letter with its price, one row per line.

    // TODO A2: Count and display how many rows cost more than RM12.00.

    double newPrice[ROWS];
    // TODO A3: Copy rowPrice into newPrice element by element, adding RM2.00 to each.
    // Then display newPrice on one line.

    cout << "\nPART B - Arrays as parameters" << endl;
    double student[ROWS];
    // TODO B5: Display findRow(rowLetter, ROWS, 'C'), findRow(rowLetter, ROWS, 'Z')
    // and totalPrice(rowPrice, ROWS). Call applyDiscount(rowPrice, student, ROWS, 0.20),
    // display student[] and the letter of the cheapest row.

    cout << "\nPART C - Two-dimensional array" << endl;
    char seats[ROWS][COLS];
    // TODO C5: Call initialiseSeats(seats, ROWS). Book A3, A4, B1 and C6 with bookSeat()
    // (remember: row A is index 0, seat 3 is index 2). Call displaySeats(), then display
    // countBooked(seats, ROWS), bookedInRow(seats, 0) and the result of booking A3 again.

    cout << "\nPART D - Booking counter" << endl;
    int requests;
    cout << "Enter number of requests: ";
    cin >> requests;
    int sold = 0;
    double revenue = 0.0;
    for (int r = 1; r <= requests; r++)
    {
        char letter;
        int seatNo;
        cout << "Request " << r << " - row letter and seat number: ";
        cin >> letter >> seatNo;
        // TODO D1: Find the row. If the row is -1 or seatNo is not 1 to COLS,
        // display "Invalid seat". Else if bookSeat() returns false, display
        // "Seat already booked". Otherwise display "Booked " with the letter and seat
        // number, add 1 to sold and add the row price to revenue.
    }

    // TODO D2: Call displaySeats(), then display sold, revenue and countBooked().

    // TODO D3: Display the letter of the row with the most booked seats
    // (keep the first row if there is a tie).
    return 0;
}

void displaySeats(const char letters[], const char seats[][COLS], int rows)
{
    // Provided read-only display helper. Do not change this function.
    cout << "\n   ";
    for (int j = 0; j < COLS; j++)
        cout << setw(3) << j + 1;
    cout << endl;
    for (int i = 0; i < rows; i++)
    {
        cout << " " << letters[i] << " ";
        for (int j = 0; j < COLS; j++)
            cout << setw(3) << seats[i][j];
        cout << endl;
    }
}

int findRow(const char letters[], int size, char target)
{
    // TODO B1: Linear search. Return the index of target, or -1 if not found.
    return -1; // Replace this placeholder.
}

double totalPrice(const double prices[], int size)
{
    // TODO B2: Return the sum of all prices.
    return 0.0; // Replace this placeholder.
}

void applyDiscount(const double prices[], double result[], int size, double rate)
{
    // TODO B3: Store prices[i] reduced by rate (for example 0.20 = 20%) in result[i].
}

int indexCheapest(const double prices[], int size)
{
    // TODO B4: Return the index of the smallest price.
    return 0; // Replace this placeholder.
}

void initialiseSeats(char seats[][COLS], int rows)
{
    // TODO C1: Set every element of seats to 'O' using nested loops.
}

int countBooked(const char seats[][COLS], int rows)
{
    // TODO C2: Return the number of elements equal to 'X'.
    return 0; // Replace this placeholder.
}

int bookedInRow(const char seats[][COLS], int row)
{
    // TODO C3: Return the number of 'X' elements in one row.
    return 0; // Replace this placeholder.
}

bool bookSeat(char seats[][COLS], int row, int col)
{
    // TODO C4: If seats[row][col] is 'O', change it to 'X' and return true.
    // Otherwise return false.
    return false; // Replace this placeholder.
}
