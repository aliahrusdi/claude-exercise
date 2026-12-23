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
    cout << "Minutes parked   : " << demoMinutes << endl;
    cout << "Rounded up hours : " << ceil(demoMinutes/60.0) << endl;
    cout << "Full hours       : " << floor(demoMinutes/60.0) << endl;

    char demoType = 'm';
    // TODO A2: Use isalpha() and isupper() to display whether
    // demoType is a letter and whether it is uppercase.
    if (isalpha(demoType))
    {
        cout << demoType << " is a letter" << endl;
    }
    else
    {
        cout << demoType << " is not a letter" << endl;
    }
    
    if (isupper(demoType))
    {
        cout << demoType << " is uppercase" << endl;
    }

    else
    {
        cout << demoType << " is not uppercase" << endl;
    }
    
    int entryMinute = 545;
    int exitMinute = 410;
    // TODO A3: Display the time difference using abs().
    cout << "Time difference  : " <<  abs(exitMinute - entryMinute) << " minutes" << endl;

    // Explain why ceil() and floor() display 3.00 and 2.00 instead of 3 and 2 in this program, 
    // ceil() and floor() return a double, not an int. 
    // The program uses fixed and setprecision(2), so they display as 3.00 and 2.00.
    
    // and what 135 / 60 would give without the .0
    // Without .0, 135 / 60 is integer division and gives 2 (the decimal part is dropped), 
    // so ceil() would wrongly give 2 instead of 3.

    cout << "\nPART B - Function checks" << endl;
    // TODO B4: Call billableHours(), hourlyRate() and parkingFee() for
    // Car 135 minutes, Motorcycle 59 minutes and Lorry 700 minutes.
    // Then display the rate returned for code 'X'.
    cout << "Car, 135 minutes       : " << billableHours(135) << " hours, RM" << parkingFee(hourlyRate('C'), billableHours(135)) << endl;
    cout << "Motorcycle, 59 minutes : " << billableHours(59) << " hours, RM" << parkingFee(hourlyRate('M'), billableHours(59)) << endl;
    cout << "Lorry, 700 minutes     : " << billableHours(700) << " hours, RM" << parkingFee(hourlyRate('L'), billableHours(700)) << endl;
    cout << "Rate for X             : RM" << hourlyRate('X') << endl;

    cout << "\nPART C - Reference parameters" << endl;
    double testFee = 6.00;
    // TODO C4: Call discountByValue(testFee, true) and display testFee.
    // Then call applyStudentDiscount(testFee, true) and display testFee again.
    // Declare bool testFlag = false and double lorryFee = 20.00,
    // call addOverstayPenalty(lorryFee, 700, testFlag) and display lorryFee.
    discountByValue (testFee, true);
    cout << "After discountByValue      : RM" << testFee << endl;
    applyStudentDiscount (testFee, true);
    cout << "After applyStudentDiscount : RM" << testFee << endl;

    bool testFlag = false;
    double lorryFee = 20.00;
    addOverstayPenalty (lorryFee, 700, testFlag);
    cout << "Lorry fee after penalty    : RM" << lorryFee << endl;

    // Explain why testFee is still RM6.00 after discountByValue() but RM3.00 after applyStudentDiscount()
    // because the fee is pass by reference not by value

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
    bool isStudent = (studentInput == 'Y'); //true
    bool isOverstay = false;
    double rate;
    rate = hourlyRate(vehicleType);

    // TODO D2: If rate is 0.00, display "Invalid vehicle type" and stop
    // without displaying a receipt.
    if (rate == 0.00)
    {
        cout << "Invalid vehicle type" << endl;
    }

    // TODO D3: Otherwise calculate hours and fee, apply the student discount,
    // add the overstay penalty, then call displayReceipt().
    else
    {
        int h;
        double fee;
        h = billableHours(minutes);
        fee = parkingFee(rate, h);
        applyStudentDiscount(fee, isStudent);
        addOverstayPenalty(fee, minutes, isOverstay);
        displayReceipt(vehicleType, h, fee, isOverstay);
    }
    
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
    if (vehicleType == 'C' || vehicleType == 'c')
    {
        return 2.00;
    }

    else if (vehicleType == 'M' || vehicleType == 'm')
    {
        return 1.00;
    }

    else if (vehicleType == 'L' || vehicleType == 'l')
    {
        return 4.00;
    }
    
    else
    {
        return 0.00; // Replace this placeholder.
    }
}

int billableHours(int minutes)
{
    // TODO B2: Return minutes rounded UP to whole hours using ceil().
    return (int)ceil(minutes/60.00); // Replace this placeholder.
}

double parkingFee(double rate, int hours)
{
    // TODO B3: Return rate multiplied by hours.
    // If the result is more than DAILY_CAP, return DAILY_CAP instead.
    double fee;
    fee = rate * hours;
    if (fee > DAILY_CAP)
    {
        return DAILY_CAP;
    }

    else
    {
        return fee; // Replace this placeholder.
    }
}

void applyStudentDiscount(double &fee, bool isStudent)
{
    // TODO C1: If isStudent is true, reduce fee by 50%.
    if (isStudent)
    {
        fee = fee * 0.5;
    }
}

void discountByValue(double fee, bool isStudent)
{
    // TODO C2: Copy the C1 logic here, then display fee inside this function.
    // This version receives fee BY VALUE.
    if (isStudent)
    {
        fee = fee * 0.5;
    }
    cout << "\tfee inside discountByValue is RM" << fee << endl;
}

void addOverstayPenalty(double &fee, int minutes, bool &overstay)
{
    // TODO C3: If minutes is more than OVERSTAY_LIMIT, add OVERSTAY_PENALTY
    // to fee and set overstay to true. Otherwise change nothing.
    if (minutes > OVERSTAY_LIMIT)
    {
        fee = fee + OVERSTAY_PENALTY;
        overstay = true;
    }
}
