// CSC404 Programming II - Arrays
// Campus Theatre Seat Booking - ANSWER KEY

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
    // A1: Display each row letter with its price, one row per line.
    for (int i = 0; i < ROWS; i++)
        cout << "Row " << rowLetter[i] << " : RM" << rowPrice[i] << endl;

    // A2: Count and display how many rows cost more than RM12.00.
    int count = 0;
    for (int i = 0; i < ROWS; i++)
        if (rowPrice[i] > 12.00)
            count++;
    cout << "Rows above RM12.00 : " << count << endl;

    double newPrice[ROWS];
    // A3: Copy rowPrice into newPrice element by element, adding RM2.00 to each.
    // Then display newPrice on one line.
    cout << "New prices : ";
    for (int i = 0; i < ROWS; i++)
    {
        newPrice[i] = rowPrice[i] + 2.00;
        cout << newPrice[i] << " ";
    }
    cout << endl;

    cout << "\nPART B - Arrays as parameters" << endl;
    double student[ROWS];
    // B5: Display findRow(rowLetter, ROWS, 'C'), findRow(rowLetter, ROWS, 'Z')
    // and totalPrice(rowPrice, ROWS). Call applyDiscount(rowPrice, student, ROWS, 0.20),
    // display student[] and the letter of the cheapest row.
    cout << "findRow C   : " << findRow(rowLetter, ROWS, 'C') << endl;
    cout << "findRow Z   : " << findRow(rowLetter, ROWS, 'Z') << endl;
    cout << "totalPrice  : RM" << totalPrice(rowPrice, ROWS) << endl;
    applyDiscount(rowPrice, student, ROWS, 0.20);
    cout << "Student     : ";
    for (int i = 0; i < ROWS; i++)
        cout << student[i] << " ";
    cout << endl;
    cout << "Cheapest    : Row " << rowLetter[indexCheapest(rowPrice, ROWS)] << endl;

    cout << "\nPART C - Two-dimensional array" << endl;
    char seats[ROWS][COLS];
    // C5: Call initialiseSeats(seats, ROWS). Book A3, A4, B1 and C6 with bookSeat()
    // (remember: row A is index 0, seat 3 is index 2). Call displaySeats(), then display
    // countBooked(seats, ROWS), bookedInRow(seats, 0) and the result of booking A3 again.
    initialiseSeats(seats, ROWS);
    bookSeat(seats, 0, 2);
    bookSeat(seats, 0, 3);
    bookSeat(seats, 1, 0);
    bookSeat(seats, 2, 5);
    displaySeats(rowLetter, seats, ROWS);
    cout << "Booked seats    : " << countBooked(seats, ROWS) << endl;
    cout << "Booked in row A : " << bookedInRow(seats, 0) << endl;
    if (bookSeat(seats, 0, 2))
        cout << "A3 booked again : true" << endl;
    else
        cout << "A3 booked again : false" << endl;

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
        // D1: Find the row. If the row is -1 or seatNo is not 1 to COLS,
        // display "Invalid seat". Else if bookSeat() returns false, display
        // "Seat already booked". Otherwise display "Booked " with the letter and seat
        // number, add 1 to sold and add the row price to revenue.
        int row = findRow(rowLetter, ROWS, letter);
        if (row == -1 || seatNo < 1 || seatNo > COLS)
            cout << "Invalid seat" << endl;
        else if (!bookSeat(seats, row, seatNo - 1))
            cout << "Seat already booked" << endl;
        else
        {
            cout << "Booked " << letter << seatNo << endl;
            sold++;
            revenue = revenue + rowPrice[row];
        }
    }

    // D2: Call displaySeats(), then display sold, revenue and countBooked().
    displaySeats(rowLetter, seats, ROWS);
    cout << "Tickets sold now : " << sold << endl;
    cout << "Revenue now      : RM" << revenue << endl;
    cout << "Total booked     : " << countBooked(seats, ROWS) << endl;

    // D3: Display the letter of the row with the most booked seats
    // (keep the first row if there is a tie).
    int busiest = 0;
    for (int i = 1; i < ROWS; i++)
        if (bookedInRow(seats, i) > bookedInRow(seats, busiest))
            busiest = i;
    cout << "Busiest row      : " << rowLetter[busiest] << endl;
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
    // B1: Linear search. Return the index of target, or -1 if not found.
    for (int i = 0; i < size; i++)
        if (letters[i] == target)
            return i;
    return -1;
}

double totalPrice(const double prices[], int size)
{
    // B2: Return the sum of all prices.
    double sum = 0;
    for (int i = 0; i < size; i++)
        sum = sum + prices[i];
    return sum;
}

void applyDiscount(const double prices[], double result[], int size, double rate)
{
    // B3: Store prices[i] reduced by rate (for example 0.20 = 20%) in result[i].
    for (int i = 0; i < size; i++)
        result[i] = prices[i] - prices[i] * rate;
}

int indexCheapest(const double prices[], int size)
{
    // B4: Return the index of the smallest price.
    int minIndex = 0;
    for (int i = 1; i < size; i++)
        if (prices[i] < prices[minIndex])
            minIndex = i;
    return minIndex;
}

void initialiseSeats(char seats[][COLS], int rows)
{
    // C1: Set every element of seats to 'O' using nested loops.
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < COLS; j++)
            seats[i][j] = 'O';
}

int countBooked(const char seats[][COLS], int rows)
{
    // C2: Return the number of elements equal to 'X'.
    int count = 0;
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < COLS; j++)
            if (seats[i][j] == 'X')
                count++;
    return count;
}

int bookedInRow(const char seats[][COLS], int row)
{
    // C3: Return the number of 'X' elements in one row.
    int count = 0;
    for (int j = 0; j < COLS; j++)
        if (seats[row][j] == 'X')
            count++;
    return count;
}

bool bookSeat(char seats[][COLS], int row, int col)
{
    // C4: If seats[row][col] is 'O', change it to 'X' and return true.
    // Otherwise return false.
    if (seats[row][col] == 'O')
    {
        seats[row][col] = 'X';
        return true;
    }
    return false;
}
