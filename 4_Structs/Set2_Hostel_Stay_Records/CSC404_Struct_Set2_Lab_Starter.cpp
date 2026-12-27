// CSC404 Programming II - Records (struct)
// Lab duration: 105 minutes
// First build: complete Task A1 before compiling.
// Remaining TODO function stubs compile after A1 but are not finished solutions.

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int RESIDENT_COUNT = 4;
const int LONG_STAY = 7;           // nights needed for the discount
const double DISCOUNT = 0.10;      // 10% long-stay discount

struct Date
{
    // TODO A1: Declare the three Date members in the order in the handout.
    int day;
    int month;
    int year;
};

struct Resident
{
    // TODO A1: Declare all six Resident members in the order in the handout.
    string id;
    string name;
    // checkIn is a Date (a struct within a struct).
    Date checkIn;
    int nights;
    double rate;
    double charge;
};

bool sameDate(Date a, Date b);
double calcCharge(int nights, double rate);
void refreshCharge(Resident &r);
Resident extendStay(Resident r, int extraNights);
void displayResident(const Resident &r);

int main()
{
    cout << fixed << setprecision(2);

    cout << "PART A - Record basics" << endl;
    // TODO A2: Declare and initialise demo using the handout data.
    Resident demo = {"R00", "Demo Student", {1, 3, 2026}, 3, 30.00, 0.00};

    // TODO A3: Declare backup, copy demo to backup, then change demo.checkIn.day to 15.
    // Display both check-in dates as day/month/year.
    Resident backup;
    backup = demo;
    demo.checkIn.day = 15;
    cout << "demo check-in   : " << demo.checkIn.day << "/" << demo.checkIn.month << "/" << demo.checkIn.year << endl;
    cout << "backup check-in : " << backup.checkIn.day << "/" << backup.checkIn.month << "/" << backup.checkIn.year << endl;

    // TODO A4: Compare the two check-in dates member by member and display a message.
    if (demo.checkIn.day == backup.checkIn.day && demo.checkIn.month == backup.checkIn.month && demo.checkIn.year == backup.checkIn.year)
    {
        cout << "Same check-in date" << endl; 
    }

    else
    {
        cout <<  "Different check-in date" << endl;
    }
    
    // Explain why if (demo.checkIn == backup.checkIn) is not valid
    // Because C++ does not provide the == operator for a struct automatically.
    // We must compare the members one by one, such as demo.checkIn.day == backup.checkIn.day 
    // or demo.checkIn.month == backup.checkIn.month or demo.checkIn.year == backup.checkIn.year

    Resident residents[RESIDENT_COUNT] = {
        {"R01", "Aina Zulkifli", {10, 3, 2026}, 4,  35.00, 0.00},
        {"R02", "Daniel Lim",    {12, 3, 2026}, 7,  30.00, 0.00},
        {"R03", "Kavitha Raj",   {2, 4, 2026},  2,  40.00, 0.00},
        {"R04", "Hakim Osman",   {12, 3, 2026}, 10, 30.00, 0.00}
    };

    cout << "\nPART B - Initial stay report" << endl;
    // TODO B1: Use a loop to calculate each record's charge = nights * rate,
    // less DISCOUNT when nights is LONG_STAY or more, and assign it to the charge member.
    // PART C: Replace the manual calculation with refreshCharge(residents[i]).
    // TODO B2: Call displayResident for each record. Display the total charge and
    // the number of residents who checked in during month 3.
    // TODO C5: Count and display the residents whose check-in date is the same as
    // residents[1].checkIn by calling sameDate().

    cout << "\nPART D - Extend a stay" << endl;
    string searchId;
    cout << "Enter resident ID: ";
    cin >> searchId;
    int index = -1;

    // TODO D1: Sequentially search residents by id. Set index when found.

    if (index == -1)
    {
        cout << "Resident not found" << endl;
    }
    else
    {
        int extra;
        cout << "Enter extra nights: ";
        cin >> extra;
        // TODO D2: Create proposed using extendStay(residents[index], extra).
        // Display the original and proposed records BEFORE committing.
        // Commit using record assignment: residents[index] = proposed;
    }

    // TODO D3: Display all records and the new total charge.
    return 0;
}

void displayResident(const Resident &r)
{
    // Provided read-only display helper. Do not change this function.
    cout << left << setw(5) << r.id << setw(15) << r.name
         << right << setw(2) << r.checkIn.day << "/" << setw(2) << r.checkIn.month << "/" << r.checkIn.year
         << setw(4) << r.nights << " night(s)   RM" << fixed << setprecision(2) << r.charge << endl;
}

bool sameDate(Date a, Date b)
{
    // TODO C1: Return true only if day, month and year all match.
    return false; // Replace this placeholder.
}

double calcCharge(int nights, double rate)
{
    // TODO C2: Return nights * rate, less DISCOUNT when nights is LONG_STAY or more.
    return 0.0; // Replace this placeholder.
}

void refreshCharge(Resident &r)
{
    // TODO C3: Update r.charge by calling calcCharge with the record's members.
}

Resident extendStay(Resident r, int extraNights)
{
    // TODO C4: Add extraNights to nights in this local copy.
    // Call refreshCharge(r), then return the updated record.
    return r;
}
