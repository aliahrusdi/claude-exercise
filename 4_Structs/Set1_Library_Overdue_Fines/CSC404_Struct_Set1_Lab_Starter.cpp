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
    // TODO A2: Declare and initialise demo using the handout data.
    Loan demo = {"B000", "Demo Book", 2, 0.50, 0.00};

    // TODO A3: Declare backup, copy demo to backup, then set demo.daysLate to 5.
    // Display demo.daysLate and backup.daysLate.
    Loan backup;
    backup = demo;
    demo.daysLate = 5;
    cout << "demo.daysLate   : " << demo.daysLate << endl;
    cout << "backup.daysLate : " << backup.daysLate << endl;

    // TODO A4: Compare the bookId and title members and display an appropriate message.
    if (demo.bookId == backup.bookId && demo.title == backup.title)
    {
        cout <<  "Same book" << endl;
    }

    else
    {
        cout <<  "Different book" << endl;
    }
    
    // Explain why if (demo == backup) is not a valid comparison for this plain struct definition.
    // Because C++ does not provide the == operator for a struct automatically.
    // We must compare the members one by one, such as demo.bookId == backup.bookId.

    // Explain whether changing demo after the assignment also changes backup.
    // No, backup does not change. backup = demo copies the values, so demo and backup are two separate variables.
    // demo.daysLate becomes 5, but backup.daysLate is still 2.

    Loan loans[LOAN_COUNT] = {
        {"B101", "Data Structures", 3,  0.50, 0.00},
        {"B102", "Calculus I",      0,  0.50, 0.00},
        {"B103", "C++ Primer",      8,  1.00, 0.00},
        {"B104", "Digital Logic",   12, 0.50, 0.00}
    };

    // 1. identify the value of loans[2].finePerDay and 
    // loans[2].finePerDay = 1.00

    // 2. explain the difference between loans[2] and loans[2].title in one sentence each
    // loans[2] = object for all the index 2
    // loans[2].title = value for the title in index 2
    /// loans[2] is the whole Loan record at index 2, which contains all its members (B103, C++ Primer, 8, 1.00, 0.00).
    /// loans[2].title is only the title member of that record, which is "C++ Primer".

    cout << "\nPART B - Initial fines report" << endl;
    // TODO B1: Use a loop to calculate each record's fine = daysLate * finePerDay,
    // capped at MAX_FINE, and assign it to the fine member.
    // for (int i = 0; i < LOAN_COUNT; i++)
    // {
    //     loans[i].fine = loans[i].daysLate * loans[i].finePerDay;

    //     if (loans[i].fine > MAX_FINE)
    //     {
    //         loans[i].fine = MAX_FINE;
    //     }
    // }

    // part c 
    for (int i = 0; i < LOAN_COUNT; i++)
    {
        refreshFine(loans[i]);
    }
    
    // PART C: Replace the manual fine calculation with refreshFine(loans[i]).
    // 1. Explain which call passes a whole record,
    // bool isOverdue(Loan item)
    // passes a whole record, because it sends the full Loan (by value).

    // 2. which call passes record members, 
    // double calcFine(int daysLate, double finePerDay)
    // because it sends only two values from the record.

    // 3. which function changes the caller's record
    // void refreshFine(Loan &item)
    // update the item
    // because the parameter uses & (pass by reference).
    
    // 4. and which function returns a new record value
    // Loan waiveDays(Loan item, int days)
    // because its return type is Loan. The original does not change unless we assign the result.

    // TODO B2: Call displayLoan for each record. Display the total of all fines and
    // the number of overdue loans (daysLate more than 0).
    double totalFines = 0;
    int countOverdueLoans = 0;
    for (int i = 0; i < LOAN_COUNT; i++)
    {
        displayLoan(loans[i]);

        totalFines = totalFines + loans[i].fine;
        // if (loans[i].daysLate > 0)
        // {
        //     countOverdueLoans++;
        // }   
        if (isOverdue(loans[i]))
        {
            countOverdueLoans++;
        }   
    }
    cout << "Total fines   : RM" << totalFines << endl;
    cout << "Overdue loans : " << countOverdueLoans << endl;

    cout << "\nPART D - Waive late days" << endl;
    string searchId;
    cout << "Enter book ID: ";
    cin >> searchId;
    int index = -1;   //not found

    // TODO D1: Sequentially search loans by bookId. Set index when found.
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
        // TODO D2: Create proposed using waiveDays(loans[index], days).
        // Display the original and proposed records BEFORE committing.
        // Commit using record assignment: loans[index] = proposed;
        Loan proposed = waiveDays(loans[index], days);
        cout << "Original : ";
        displayLoan(loans[index]);
        cout << "Proposed : ";
        displayLoan(proposed);
        loans[index] = proposed;
    }

    // TODO D3: Display all records and the new total of fines.
    cout << "New records : " << endl;
    double newTotalFines = 0;
    for (int i = 0; i < LOAN_COUNT; i++)
    {
        displayLoan(loans[i]);
        newTotalFines = newTotalFines + loans[i].fine;
    }
    cout << "Total fine : RM" << newTotalFines << endl;
    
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
    double fine;
    fine = daysLate * finePerDay;
    if (fine > MAX_FINE)
    {
        fine = MAX_FINE;
    }
    return fine; // Replace this placeholder.
}

bool isOverdue(Loan item)
{
    // TODO C2: Return true if the daysLate member is more than 0.
    if (item.daysLate > 0)
    {
        return true; // Replace this placeholder.   
    }
    return false; // Replace this placeholder.
}

void refreshFine(Loan &item)
{
    // TODO C3: Update item.fine by calling calcFine with the record's members.
    item.fine = calcFine(item.daysLate, item.finePerDay);
}

Loan waiveDays(Loan item, int days)
{
    // TODO C4: Subtract days from daysLate in this local copy (not below 0).
    // jangan bawah dari 0 = <0
    // Call refreshFine(item), then return the updated record.
    item.daysLate = item.daysLate - days;
    if (item.daysLate < 0)
    {
        item.daysLate = 0;
    }
    refreshFine(item);
    return item;
}
