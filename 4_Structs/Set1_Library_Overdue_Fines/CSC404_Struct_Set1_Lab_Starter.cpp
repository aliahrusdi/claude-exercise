// CSC404 Programming II - Records (struct)
// Lab duration: 105 minutes
// First build: complete Task A1 before compiling.
// Remaining TODO function stubs compile after A1 but are not finished solutions.

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int LOAN_COUNT = 4;
const double MAX_FINE = 5.00;

struct Loan
{
    // TODO A1: Declare all five members in the order in the handout.
};

double calcFine(int daysLate, double finePerDay);
bool isOverdue(Loan item);
void refreshFine(Loan &item);
Loan waiveDays(Loan item, int days);
void displayLoan(const Loan &item);

int main()
{
    cout << fixed << setprecision(2);

    cout << "PART A - Record basics" << endl;
    // TODO A2: Declare and initialise demo using the handout data.
    // TODO A3: Declare backup, copy demo to backup, then set demo.daysLate to 5.
    // Display demo.daysLate and backup.daysLate.
    // TODO A4: Compare the bookId and title members and display an appropriate message.

    Loan loans[LOAN_COUNT] = {
        {"B101", "Data Structures", 3,  0.50, 0.00},
        {"B102", "Calculus I",      0,  0.50, 0.00},
        {"B103", "C++ Primer",      8,  1.00, 0.00},
        {"B104", "Digital Logic",   12, 0.50, 0.00}
    };

    cout << "\nPART B - Initial fines report" << endl;
    // TODO B1: Use a loop to calculate each record's fine = daysLate * finePerDay,
    // capped at MAX_FINE, and assign it to the fine member.
    // PART C: Replace the manual fine calculation with refreshFine(loans[i]).
    // TODO B2: Call displayLoan for each record. Display the total of all fines and
    // the number of overdue loans (daysLate more than 0).

    cout << "\nPART D - Waive late days" << endl;
    string searchId;
    cout << "Enter book ID: ";
    cin >> searchId;
    int index = -1;

    // TODO D1: Sequentially search loans by bookId. Set index when found.

    if (index == -1)
    {
        cout << "Book not found" << endl;
    }
    else
    {
        int days;
        cout << "Enter days to waive: ";
        cin >> days;
        // TODO D2: Create proposed using waiveDays(loans[index], days).
        // Display the original and proposed records BEFORE committing.
        // Commit using record assignment: loans[index] = proposed;
    }

    // TODO D3: Display all records and the new total of fines.
    return 0;
}

void displayLoan(const Loan &item)
{
    // Provided read-only display helper. Do not change this function.
    cout << left << setw(6) << item.bookId << setw(17) << item.title
         << right << setw(4) << item.daysLate << " day(s)   RM"
         << fixed << setprecision(2) << item.fine << endl;
}

double calcFine(int daysLate, double finePerDay)
{
    // TODO C1: Return daysLate * finePerDay, but never more than MAX_FINE.
    return 0.0; // Replace this placeholder.
}

bool isOverdue(Loan item)
{
    // TODO C2: Return true if the daysLate member is more than 0.
    return false; // Replace this placeholder.
}

void refreshFine(Loan &item)
{
    // TODO C3: Update item.fine by calling calcFine with the record's members.
}

Loan waiveDays(Loan item, int days)
{
    // TODO C4: Subtract days from daysLate in this local copy (not below 0).
    // Call refreshFine(item), then return the updated record.
    return item;
}
