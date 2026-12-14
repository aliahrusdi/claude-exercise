// CSC404 Programming II - Functions
// Lab duration: 105 minutes
// The starter compiles as supplied.
// The TODO function stubs return placeholder values; they are not finished solutions.

#include <iostream>
#include <iomanip>
#include <cmath>
#include <cctype>
using namespace std;

const double DAILY_CAP = 20.00;
const int OVERSTAY_LIMIT = 600;
const double OVERSTAY_PENALTY = 10.00;

double hourlyRate(char vehicleType);
int billableHours(int minutes);
double parkingFee(double rate, int hours);
void applyStudentDiscount(double &fee, bool isStudent);
void discountByValue(double fee, bool isStudent);
void addOverstayPenalty(double &fee, int minutes, bool &overstay);
void displayReceipt(char vehicleType, int hours, double fee, bool overstay);

int main()
{
    cout << fixed << setprecision(2);

    cout << "PART A - Predefined functions" << endl;
    int demoMinutes = 135;
    // TODO A1: Display demoMinutes rounded UP to hours using ceil()
    // and the full hours using floor(). Divide by 60.0, not 60.

    char demoType = 'm';
    // TODO A2: Use isalpha() and isupper() to display whether
    // demoType is a letter and whether it is uppercase.

    int entryMinute = 545;
    int exitMinute = 410;
    // TODO A3: Display the time difference using abs().

    cout << "\nPART B - Function checks" << endl;
    // TODO B4: Call billableHours(), hourlyRate() and parkingFee() for
    // Car 135 minutes, Motorcycle 59 minutes and Lorry 700 minutes.
    // Then display the rate returned for code 'X'.

    cout << "\nPART C - Reference parameters" << endl;
    double testFee = 6.00;
    // TODO C4: Call discountByValue(testFee, true) and display testFee.
    // Then call applyStudentDiscount(testFee, true) and display testFee again.
    // Declare bool testFlag = false and double lorryFee = 20.00,
    // call addOverstayPenalty(lorryFee, 700, testFlag) and display lorryFee.

    cout << "\nPART D - Parking transaction" << endl;
    char vehicleType;
    int minutes;
    char studentInput;
    cout << "Enter vehicle type (C/M/L): ";
    cin >> vehicleType;
    cout << "Enter minutes parked: ";
    cin >> minutes;
    cout << "Student pass holder? (Y/N): ";
    cin >> studentInput;

    // TODO D1: Convert studentInput to bool isStudent.
    // Declare bool isOverstay and initialise it to false.
    // Call hourlyRate(vehicleType) and store the result in rate.

    // TODO D2: If rate is 0.00, display "Invalid vehicle type" and stop
    // without displaying a receipt.

    // TODO D3: Otherwise calculate hours and fee, apply the student discount,
    // add the overstay penalty, then call displayReceipt().

    return 0;
}

void displayReceipt(char vehicleType, int hours, double fee, bool overstay)
{
    // Provided read-only display helper. Do not change this function.
    cout << "\n----- PARKING RECEIPT -----" << endl;
    cout << "Vehicle type   : " << vehicleType << endl;
    cout << "Billable hours : " << hours << endl;
    cout << "Amount to pay  : RM" << fixed << setprecision(2) << fee << endl;
    cout << "Overstay       : ";
    if (overstay)
        cout << "Yes" << endl;
    else
        cout << "No" << endl;
}

double hourlyRate(char vehicleType)
{
    // TODO B1: Return 2.00 for 'C', 1.00 for 'M', 4.00 for 'L'.
    // Return 0.00 for any other code.
    return 0.00; // Replace this placeholder.
}

int billableHours(int minutes)
{
    // TODO B2: Return minutes rounded UP to whole hours using ceil().
    return 0; // Replace this placeholder.
}

double parkingFee(double rate, int hours)
{
    // TODO B3: Return rate multiplied by hours.
    // If the result is more than DAILY_CAP, return DAILY_CAP instead.
    return 0.00; // Replace this placeholder.
}

void applyStudentDiscount(double &fee, bool isStudent)
{
    // TODO C1: If isStudent is true, reduce fee by 50%.
}

void discountByValue(double fee, bool isStudent)
{
    // TODO C2: Copy the C1 logic here, then display fee inside this function.
    // This version receives fee BY VALUE.
}

void addOverstayPenalty(double &fee, int minutes, bool &overstay)
{
    // TODO C3: If minutes is more than OVERSTAY_LIMIT, add OVERSTAY_PENALTY
    // to fee and set overstay to true. Otherwise change nothing.
}
