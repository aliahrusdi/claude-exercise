// CSC404 Programming II - Records (struct)
// Hostel Stay Records - ANSWER KEY

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int RESIDENT_COUNT = 4;
const int LONG_STAY = 7;           // nights needed for the discount
const double DISCOUNT = 0.10;      // 10% long-stay discount

struct Date
{
    // A1: Declare the three Date members in the order in the handout.
    int day;
    int month;
    int year;
};

struct Resident
{
    // A1: Declare all six Resident members in the order in the handout.
    // checkIn is a Date (a struct within a struct).
    string id;
    string name;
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
    // A2: Declare and initialise demo using the handout data.
    Resident demo = {"R00", "Demo Student", {1, 3, 2026}, 3, 30.00, 0.00};
    // A3: Declare backup, copy demo to backup, then change demo.checkIn.day to 15.
    // Display both check-in dates as day/month/year.
    Resident backup;
    backup = demo;
    demo.checkIn.day = 15;
    cout << "demo check-in   : " << demo.checkIn.day << "/" << demo.checkIn.month << "/" << demo.checkIn.year << endl;
    cout << "backup check-in : " << backup.checkIn.day << "/" << backup.checkIn.month << "/" << backup.checkIn.year << endl;
    // A4: Compare the two check-in dates member by member and display a message.
    if (demo.checkIn.day == backup.checkIn.day && demo.checkIn.month == backup.checkIn.month
        && demo.checkIn.year == backup.checkIn.year)
        cout << "Same check-in date" << endl;
    else
        cout << "Different check-in date" << endl;

    Resident residents[RESIDENT_COUNT] = {
        {"R01", "Aina Zulkifli", {10, 3, 2026}, 4,  35.00, 0.00},
        {"R02", "Daniel Lim",    {12, 3, 2026}, 7,  30.00, 0.00},
        {"R03", "Kavitha Raj",   {2, 4, 2026},  2,  40.00, 0.00},
        {"R04", "Hakim Osman",   {12, 3, 2026}, 10, 30.00, 0.00}
    };

    cout << "\nPART B - Initial stay report" << endl;
    // B1: Use a loop to calculate each record's charge = nights * rate,
    // less DISCOUNT when nights is LONG_STAY or more, and assign it to the charge member.
    // PART C: Replace the manual calculation with refreshCharge(residents[i]).
    for (int i = 0; i < RESIDENT_COUNT; i++)
        refreshCharge(residents[i]);
    // B2: Call displayResident for each record. Display the total charge and
    // the number of residents who checked in during month 3.
    double total = 0.0;
    int march = 0;
    for (int i = 0; i < RESIDENT_COUNT; i++)
    {
        displayResident(residents[i]);
        total = total + residents[i].charge;
        if (residents[i].checkIn.month == 3)
            march++;
    }
    cout << "Total charge      : RM" << total << endl;
    cout << "March check-ins   : " << march << endl;
    // C5: Count and display the residents whose check-in date is the same as
    // residents[1].checkIn by calling sameDate().
    int sameDay = 0;
    for (int i = 0; i < RESIDENT_COUNT; i++)
        if (sameDate(residents[i].checkIn, residents[1].checkIn))
            sameDay++;
    cout << "Same date as R02  : " << sameDay << endl;

    cout << "\nPART D - Extend a stay" << endl;
    string searchId;
    cout << "Enter resident ID: ";
    cin >> searchId;
    int index = -1;

    // D1: Sequentially search residents by id. Set index when found.
    for (int i = 0; i < RESIDENT_COUNT; i++)
    {
        if (residents[i].id == searchId)
        {
            index = i;
            break;
        }
    }

    if (index == -1)
    {
        cout << "Resident not found" << endl;
    }
    else
    {
        int extra;
        cout << "Enter extra nights: ";
        cin >> extra;
        // D2: Create proposed using extendStay(residents[index], extra).
        // Display the original and proposed records BEFORE committing.
        // Commit using record assignment: residents[index] = proposed;
        Resident proposed = extendStay(residents[index], extra);
        cout << "Original : ";
        displayResident(residents[index]);
        cout << "Proposed : ";
        displayResident(proposed);
        residents[index] = proposed;
    }

    // D3: Display all records and the new total charge.
    cout << "\nUpdated report" << endl;
    total = 0.0;
    for (int i = 0; i < RESIDENT_COUNT; i++)
    {
        displayResident(residents[i]);
        total = total + residents[i].charge;
    }
    cout << "Total charge      : RM" << total << endl;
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
    // C1: Return true only if day, month and year all match.
    return a.day == b.day && a.month == b.month && a.year == b.year;
}

double calcCharge(int nights, double rate)
{
    // C2: Return nights * rate, less DISCOUNT when nights is LONG_STAY or more.
    double charge = nights * rate;
    if (nights >= LONG_STAY)
        charge = charge - charge * DISCOUNT;
    return charge;
}

void refreshCharge(Resident &r)
{
    // C3: Update r.charge by calling calcCharge with the record's members.
    r.charge = calcCharge(r.nights, r.rate);
}

Resident extendStay(Resident r, int extraNights)
{
    // C4: Add extraNights to nights in this local copy.
    // Call refreshCharge(r), then return the updated record.
    r.nights = r.nights + extraNights;
    refreshCharge(r);
    return r;
}
