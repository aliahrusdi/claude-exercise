// CSC404 Programming II - Records (struct)
// Library Overdue Fines - ANSWER KEY

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int LOAN_COUNT = 4;
const double MAX_FINE = 5.00;

struct Loan
{
    // A1: Declare all five members in the order in the handout.
    string bookId;
    string title;
    int daysLate;
    double finePerDay;
    double fine;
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
    // A2: Declare and initialise demo using the handout data.
    Loan demo = {"B000", "Demo Book", 2, 0.50, 0.00};
    // A3: Declare backup, copy demo to backup, then set demo.daysLate to 5.
    // Display demo.daysLate and backup.daysLate.
    Loan backup;
    backup = demo;
    demo.daysLate = 5;
    cout << "demo.daysLate   : " << demo.daysLate << endl;
    cout << "backup.daysLate : " << backup.daysLate << endl;
    // A4: Compare the bookId and title members and display an appropriate message.
    if (demo.bookId == backup.bookId && demo.title == backup.title)
        cout << "Same book" << endl;
    else
        cout << "Different book" << endl;

    Loan loans[LOAN_COUNT] = {
        {"B101", "Data Structures", 3,  0.50, 0.00},
        {"B102", "Calculus I",      0,  0.50, 0.00},
        {"B103", "C++ Primer",      8,  1.00, 0.00},
        {"B104", "Digital Logic",   12, 0.50, 0.00}
    };

    cout << "\nPART B - Initial fines report" << endl;
    // B1: Use a loop to calculate each record's fine = daysLate * finePerDay,
    // capped at MAX_FINE, and assign it to the fine member.
    // PART C: Replace the manual fine calculation with refreshFine(loans[i]).
    for (int i = 0; i < LOAN_COUNT; i++)
        refreshFine(loans[i]);
    // B2: Call displayLoan for each record. Display the total of all fines and
    // the number of overdue loans (daysLate more than 0).
    double totalFine = 0.0;
    int overdue = 0;
    for (int i = 0; i < LOAN_COUNT; i++)
    {
        displayLoan(loans[i]);
        totalFine = totalFine + loans[i].fine;
        if (isOverdue(loans[i]))
            overdue++;
    }
    cout << "Total fines : RM" << totalFine << endl;
    cout << "Overdue     : " << overdue << endl;

    cout << "\nPART D - Waive late days" << endl;
    string searchId;
    cout << "Enter book ID: ";
    cin >> searchId;
    int index = -1;

    // D1: Sequentially search loans by bookId. Set index when found.
    for (int i = 0; i < LOAN_COUNT; i++)
    {
        if (loans[i].bookId == searchId)
        {
            index = i;
            break;
        }
    }

    if (index == -1)
    {
        cout << "Book not found" << endl;
    }
    else
    {
        int days;
        cout << "Enter days to waive: ";
        cin >> days;
        // D2: Create proposed using waiveDays(loans[index], days).
        // Display the original and proposed records BEFORE committing.
        // Commit using record assignment: loans[index] = proposed;
        Loan proposed = waiveDays(loans[index], days);
        cout << "Original : ";
        displayLoan(loans[index]);
        cout << "Proposed : ";
        displayLoan(proposed);
        loans[index] = proposed;
    }

    // D3: Display all records and the new total of fines.
    cout << "\nUpdated report" << endl;
    totalFine = 0.0;
    for (int i = 0; i < LOAN_COUNT; i++)
    {
        displayLoan(loans[i]);
        totalFine = totalFine + loans[i].fine;
    }
    cout << "Total fines : RM" << totalFine << endl;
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
    // C1: Return daysLate * finePerDay, but never more than MAX_FINE.
    double fine = daysLate * finePerDay;
    if (fine > MAX_FINE)
        fine = MAX_FINE;
    return fine;
}

bool isOverdue(Loan item)
{
    // C2: Return true if the daysLate member is more than 0.
    return item.daysLate > 0;
}

void refreshFine(Loan &item)
{
    // C3: Update item.fine by calling calcFine with the record's members.
    item.fine = calcFine(item.daysLate, item.finePerDay);
}

Loan waiveDays(Loan item, int days)
{
    // C4: Subtract days from daysLate in this local copy (not below 0).
    // Call refreshFine(item), then return the updated record.
    item.daysLate = item.daysLate - days;
    if (item.daysLate < 0)
        item.daysLate = 0;
    refreshFine(item);
    return item;
}
