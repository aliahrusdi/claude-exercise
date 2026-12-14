// CSC404 Programming II - Functions
// Lab duration: 105 minutes
// The starter compiles as supplied.
// The TODO function stubs return placeholder values; they are not finished solutions.

#include <iostream>
#include <iomanip>
#include <cmath>
#include <cctype>
using namespace std;

const int TIER1_LIMIT = 200;       // first 200 units
const int TIER2_LIMIT = 300;       // units 201 to 300
const double TIER1_RATE = 0.218;   // RM per unit
const double TIER2_RATE = 0.334;
const double TIER3_RATE = 0.516;
const double TAX_RATE = 0.06;      // charged only when units > TIER2_LIMIT
const double REBATE = 5.00;        // for 100 units or fewer per occupant

int unitsUsed(int previous, int current);
double energyCharge(int units);
double serviceTax(double charge, int units);
void readMeter(int &previous, int &current);
void applyRebate(double &bill, int units, int occupants, bool &rebateGiven);
void splitBill(double bill, int occupants, double &share, double &balance);
void displayBill(int units, double charge, double tax, double bill, bool rebateGiven,
                 int occupants, double share, double balance);

int main()
{
    cout << fixed << setprecision(2);

    cout << "PART A - Predefined functions" << endl;
    int oldReading = 1520;
    int newReading = 1385;
    // TODO A1: Display the units between the two readings using abs().

    double rawReading = 1748.6;
    // TODO A2: Display rawReading rounded down with floor().

    char blockCode = 'b';
    char roomDigit = '7';
    // TODO A3: Use isalpha(), isupper() and isdigit() to display Yes or No
    // for each test in the handout.

    cout << "\nPART B - Function checks" << endl;
    // TODO B4: Display unitsUsed(1520, 1385), energyCharge(150),
    // energyCharge(250), energyCharge(420) and serviceTax(138.92, 420).

    cout << "\nPART C - Reference parameters" << endl;
    double testBill = 60.30;
    bool testRebate = false;
    double testShare = 0.0;
    double testBalance = 0.0;
    // TODO C4: Call applyRebate(testBill, 250, 3, testRebate) and display testBill.
    // Then call splitBill(testBill, 3, testShare, testBalance) and display both results.

    cout << "\nPART D - Room bill" << endl;
    int previous, current, occupants;
    // TODO D1: Call readMeter(previous, current) to read both readings,
    // then read the number of occupants.

    // TODO D2: If occupants is less than 1, display "Invalid number of occupants".
        // TODO D3: Calculate units, charge, tax and bill = charge + tax.
        // Declare bool rebateGiven = false, apply the rebate, split the bill,
        // then call displayBill().
    return 0;
}

void displayBill(int units, double charge, double tax, double bill, bool rebateGiven,
                 int occupants, double share, double balance)
{
    // Provided read-only display helper. Do not change this function.
    cout << fixed << setprecision(2);
    cout << "\n------ ROOM BILL ------" << endl;
    cout << "Units used      : " << units << endl;
    cout << "Energy charge   : RM" << charge << endl;
    cout << "Service tax     : RM" << tax << endl;
    cout << "Rebate given    : ";
    if (rebateGiven)
        cout << "Yes" << endl;
    else
        cout << "No" << endl;
    cout << "Amount to pay   : RM" << bill << endl;
    cout << "Each of " << occupants << " pays : RM" << share << endl;
    cout << "Room leader adds: RM" << balance << endl;
}

int unitsUsed(int previous, int current)
{
    // TODO B1: Return the absolute difference between current and previous.
    return 0; // Replace this placeholder.
}

double energyCharge(int units)
{
    // TODO B2: Return the tiered charge described in the handout.
    return 0.0; // Replace this placeholder.
}

double serviceTax(double charge, int units)
{
    // TODO B3: Return charge * TAX_RATE when units is more than TIER2_LIMIT.
    // Otherwise return 0.0.
    return 0.0; // Replace this placeholder.
}

void readMeter(int &previous, int &current)
{
    // TODO C1: Prompt for and read the previous and current meter readings
    // into the two reference parameters.
}

void applyRebate(double &bill, int units, int occupants, bool &rebateGiven)
{
    // TODO C2: If (double)units / occupants is 100 or less, subtract REBATE
    // from bill and set rebateGiven to true. Otherwise change nothing.
}

void splitBill(double bill, int occupants, double &share, double &balance)
{
    // TODO C3: Convert bill to sen, give every occupant an equal whole-sen share
    // and put the remaining sen in balance. See the formula in the handout.
}
