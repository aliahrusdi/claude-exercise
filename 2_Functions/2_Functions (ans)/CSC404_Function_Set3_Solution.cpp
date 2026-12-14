// CSC404 Programming II - Functions
// Hostel Electricity Bill - ANSWER KEY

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
    // A1: Display the units between the two readings using abs().
    cout << "Units between readings : " << abs(newReading - oldReading) << endl;

    double rawReading = 1748.6;
    // A2: Display rawReading rounded down with floor().
    cout << "Meter shows            : " << floor(rawReading) << endl;

    char blockCode = 'b';
    char roomDigit = '7';
    // A3: Use isalpha(), isupper() and isdigit() to display Yes or No
    // for each test in the handout.
    cout << "blockCode is a letter  : ";
    if (isalpha(blockCode))
        cout << "Yes" << endl;
    else
        cout << "No" << endl;
    cout << "blockCode is uppercase : ";
    if (isupper(blockCode))
        cout << "Yes" << endl;
    else
        cout << "No" << endl;
    cout << "roomDigit is a digit   : ";
    if (isdigit(roomDigit))
        cout << "Yes" << endl;
    else
        cout << "No" << endl;

    cout << "\nPART B - Function checks" << endl;
    // B4: Display unitsUsed(1520, 1385), energyCharge(150),
    // energyCharge(250), energyCharge(420) and serviceTax(138.92, 420).
    cout << "unitsUsed(1520, 1385)   : " << unitsUsed(1520, 1385) << endl;
    cout << "energyCharge(150)       : RM" << energyCharge(150) << endl;
    cout << "energyCharge(250)       : RM" << energyCharge(250) << endl;
    cout << "energyCharge(420)       : RM" << energyCharge(420) << endl;
    cout << "serviceTax(138.92, 420) : RM" << serviceTax(138.92, 420) << endl;

    cout << "\nPART C - Reference parameters" << endl;
    double testBill = 60.30;
    bool testRebate = false;
    double testShare = 0.0;
    double testBalance = 0.0;
    // C4: Call applyRebate(testBill, 250, 3, testRebate) and display testBill.
    // Then call splitBill(testBill, 3, testShare, testBalance) and display both results.
    applyRebate(testBill, 250, 3, testRebate);
    cout << "Bill after rebate : RM" << testBill << endl;
    splitBill(testBill, 3, testShare, testBalance);
    cout << "Share per person  : RM" << testShare << endl;
    cout << "Balance           : RM" << testBalance << endl;

    cout << "\nPART D - Room bill" << endl;
    int previous, current, occupants;
    // D1: Call readMeter(previous, current) to read both readings,
    // then read the number of occupants.
    readMeter(previous, current);
    cout << "Enter number of occupants: ";
    cin >> occupants;

    // D2: If occupants is less than 1, display "Invalid number of occupants".
    if (occupants < 1)
    {
        cout << "Invalid number of occupants" << endl;
    }
    else
    {
        // D3: Calculate units, charge, tax and bill = charge + tax.
        // Declare bool rebateGiven = false, apply the rebate, split the bill,
        // then call displayBill().
        int units = unitsUsed(previous, current);
        double charge = energyCharge(units);
        double tax = serviceTax(charge, units);
        double bill = charge + tax;
        bool rebateGiven = false;
        applyRebate(bill, units, occupants, rebateGiven);
        double share, balance;
        splitBill(bill, occupants, share, balance);
        displayBill(units, charge, tax, bill, rebateGiven, occupants, share, balance);
    }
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
    // B1: Return the absolute difference between current and previous.
    return abs(current - previous);
}

double energyCharge(int units)
{
    // B2: Return the tiered charge described in the handout.
    double charge;
    if (units <= TIER1_LIMIT)
        charge = units * TIER1_RATE;
    else if (units <= TIER2_LIMIT)
        charge = TIER1_LIMIT * TIER1_RATE + (units - TIER1_LIMIT) * TIER2_RATE;
    else
        charge = TIER1_LIMIT * TIER1_RATE + (TIER2_LIMIT - TIER1_LIMIT) * TIER2_RATE
                 + (units - TIER2_LIMIT) * TIER3_RATE;
    return charge;
}

double serviceTax(double charge, int units)
{
    // B3: Return charge * TAX_RATE when units is more than TIER2_LIMIT.
    // Otherwise return 0.0.
    if (units > TIER2_LIMIT)
        return charge * TAX_RATE;
    return 0.0;
}

void readMeter(int &previous, int &current)
{
    // C1: Prompt for and read the previous and current meter readings
    // into the two reference parameters.
    cout << "Enter previous meter reading: ";
    cin >> previous;
    cout << "Enter current meter reading: ";
    cin >> current;
}

void applyRebate(double &bill, int units, int occupants, bool &rebateGiven)
{
    // C2: If (double)units / occupants is 100 or less, subtract REBATE
    // from bill and set rebateGiven to true. Otherwise change nothing.
    if ((double)units / occupants <= 100)
    {
        bill = bill - REBATE;
        rebateGiven = true;
    }
}

void splitBill(double bill, int occupants, double &share, double &balance)
{
    // C3: Convert bill to sen, give every occupant an equal whole-sen share
    // and put the remaining sen in balance. See the formula in the handout.
    int totalSen = (int)floor(bill * 100 + 0.5);
    int shareSen = totalSen / occupants;
    share = shareSen / 100.0;
    balance = (totalSen - shareSen * occupants) / 100.0;
}
