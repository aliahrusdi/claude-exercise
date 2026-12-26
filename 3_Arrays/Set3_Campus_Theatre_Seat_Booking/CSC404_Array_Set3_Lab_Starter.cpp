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
    for (int i = 0; i < ROWS; i++)
    {
        cout << "Row " << rowLetter[i] << " : RM" << rowPrice[i] << endl;
    }
    
    // TODO A2: Count and display how many rows cost more than RM12.00.]
    int countMore = 0;
    for (int i = 0; i < ROWS; i++)
    {
        if (rowPrice[i] > 12)
        {
            countMore++;
        }
    }
    cout << "Rows above RM12.00 : " << countMore << endl;

    double newPrice[ROWS];
    // TODO A3: Copy rowPrice into newPrice element by element, adding RM2.00 to each.
    // Then display newPrice on one line.
    cout << "New prices : ";
    for (int i = 0; i < ROWS; i++)
    {
        newPrice[i] = rowPrice[i] + 2;
        cout << newPrice[i] << " ";
    }
    cout << endl;

    // Explain why one loop index i can be used for both rowLetter and rowPrice.
    // because rowLetter and rowPrice have the same size/dimension of array

    cout << "\nPART B - Arrays as parameters" << endl;
    double student[ROWS];
    // TODO B5: Display findRow(rowLetter, ROWS, 'C'), findRow(rowLetter, ROWS, 'Z')
    // and totalPrice(rowPrice, ROWS). Call applyDiscount(rowPrice, student, ROWS, 0.20),
    // display student[] and the letter of the cheapest row.
    cout << "findRow C   : " << findRow(rowLetter, ROWS, 'C') << endl;
    cout << "findRow Z   : " << findRow(rowLetter, ROWS, 'Z') << endl;
    cout << "totalPrice  : RM" << totalPrice(rowPrice, ROWS) << endl;
    applyDiscount(rowPrice, student, ROWS, 0.20);
    
    cout << "Student     : ";
    for (int i = 0; i < ROWS; i++)
    {
        cout << student[i] << " ";
    }
    cout << endl;

    cout << "Cheapest    : Row " << rowLetter[indexCheapest(rowPrice, ROWS)] << endl;

    // Explain why indexCheapest() returns an index instead of the cheapest price.
    // The index can be used to get both the row letter (rowLetter[index]) and the price (rowPrice[index]). 
    // If it returned only the price, we would not know which row it belongs to.

    cout << "\nPART C - Two-dimensional array" << endl;
    char seats[ROWS][COLS];
    // TODO C5: Call initialiseSeats(seats, ROWS). Book A3, A4, B1 and C6 with bookSeat()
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
    {
        cout << "A3 booked again : true" << endl;
    }
    
    else
    {
        cout << "A3 booked again : false" << endl;
    }
    
    // Explain why bookSeat() can change the caller's seat map although it has no & in its parameter list, 
    // and why countBooked() uses const.
    // Arrays are not copied when passed to a function. 
    // The function receives the address of the original array, so bookSeat() changes the caller's seats directly.
    // countBooked() uses const because it only reads the seats. 
    // const prevents it from changing them by accident.

    // simple
    // by default c++ function receive the address of the original array, not copy the array values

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
        int findTheRow;
        findTheRow = findRow(rowLetter, ROWS, letter);
        if (findTheRow == -1 || seatNo < 1 || seatNo > COLS)
        {
            cout << "Invalid seat" << endl;
        }
        
        else if (!bookSeat(seats, findTheRow, seatNo-1))
        {
            cout << "Seat already booked" << endl;
        }

        else
        {
            cout << "Booked " << letter << seatNo << endl;
            sold = sold + 1;
            revenue = revenue + rowPrice[findTheRow];
        }
    }

    // TODO D2: Call displaySeats(), then display sold, revenue and countBooked().
    displaySeats(rowLetter, seats, ROWS);
    cout << "Sold         : " << sold << endl;
    cout << "Revenue      : RM" << revenue << endl;
    cout << "Total booked : " << countBooked(seats, ROWS) << endl;

    // TODO D3: Display the letter of the row with the most booked seats
    // (keep the first row if there is a tie).
    int booked = 0;
    for (int i = 0; i < ROWS; i++)
    {
        if (bookedInRow(seats, i) > bookedInRow(seats, booked))
        {
            booked = i;
        }
    }

    cout << "Busiest row  : Row " << rowLetter[booked] << endl;
    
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
    for (int i = 0; i < size; i++)
    {
        if (letters[i] == target)
        {
            return i;
        }   
    }
    return -1; // Replace this placeholder.
}

double totalPrice(const double prices[], int size)
{
    // TODO B2: Return the sum of all prices.
    double sumPrice = 0;
    for (int i = 0; i < size; i++)
    {
        sumPrice = sumPrice + prices[i];
        //sumPrice += prices[i];
    }
    return sumPrice; // Replace this placeholder.
}

void applyDiscount(const double prices[], double result[], int size, double rate)
{
    // TODO B3: Store prices[i] reduced by rate (for example 0.20 = 20%) in result[i].
    for (int i = 0; i < size; i++)
    {
        result[i] = prices[i] - prices[i] * rate;
    }
}

int indexCheapest(const double prices[], int size)
{
    // TODO B4: Return the index of the smallest price.
    int smallestPrice = 0;
    for (int i = 0; i < size; i++)
    {
        if (prices[i] < prices[smallestPrice])
        {
            smallestPrice = i;
        }
    }
    return smallestPrice; // Replace this placeholder.
}

void initialiseSeats(char seats[][COLS], int rows)
{
    // TODO C1: Set every element of seats to 'O' using nested loops.
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            seats[i][j] = 'O';
        }
    }
}

int countBooked(const char seats[][COLS], int rows)
{
    // TODO C2: Return the number of elements equal to 'X'.
    int countX = 0;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            if (seats[i][j] == 'X')
            {
                countX++;
            }
        }
    }
    return countX; // Replace this placeholder.
}

int bookedInRow(const char seats[][COLS], int row)
{
    // TODO C3: Return the number of 'X' elements in one row.
    int countRowX = 0;
    for (int j = 0; j < COLS; j++)
    {
        if (seats[row][j] == 'X')
        {
            countRowX++;
        }
    }
    return countRowX; // Replace this placeholder.
}

bool bookSeat(char seats[][COLS], int row, int col)
{
    // TODO C4: If seats[row][col] is 'O', change it to 'X' and return true.
    if (seats[row][col] == 'O')
    {
        seats[row][col] = 'X';
        return true;
    }
    
    else
    {
        // Otherwise return false.
        return false; // Replace this placeholder.
    }
}
