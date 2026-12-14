// CSC404 Programming II - Functions
// Campus Parking Charges - ANSWER KEY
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
    // A1
    int demoMinutes = 135;
    cout << "Minutes parked   : " << demoMinutes << endl;
    cout << "Rounded up hours : " << ceil(demoMinutes / 60.0) << endl;
    cout << "Full hours       : " << floor(demoMinutes / 60.0) << endl;
    // A2
    char demoType = 'm';
    if (isalpha(demoType))
        cout << demoType << " is a letter" << endl;
    if (isupper(demoType))
        cout << demoType << " is uppercase" << endl;
    else
        cout << demoType << " is not uppercase" << endl;
    // A3
    int entryMinute = 545;
    int exitMinute = 410;
    cout << "Time difference  : " << abs(exitMinute - entryMinute) << " minutes" << endl;

    cout << "\nPART B - Function checks" << endl;
    // B4
    cout << "Car 135 minutes        : " << billableHours(135) << " hour(s), RM"
         << parkingFee(hourlyRate('C'), billableHours(135)) << endl;
    cout << "Motorcycle 59 minutes  : " << billableHours(59) << " hour(s), RM"
         << parkingFee(hourlyRate('M'), billableHours(59)) << endl;
    cout << "Lorry 700 minutes      : " << billableHours(700) << " hour(s), RM"
         << parkingFee(hourlyRate('L'), billableHours(700)) << endl;
    cout << "Rate for code X        : RM" << hourlyRate('X') << endl;

    cout << "\nPART C - Reference parameters" << endl;
    // C4
    double testFee = 6.00;
    discountByValue(testFee, true);
    cout << "After discountByValue      : RM" << testFee << endl;
    applyStudentDiscount(testFee, true);
    cout << "After applyStudentDiscount : RM" << testFee << endl;
    bool testFlag = false;
    double lorryFee = 20.00;
    addOverstayPenalty(lorryFee, 700, testFlag);
    cout << "Lorry fee after penalty    : RM" << lorryFee << endl;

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

    // D1
    bool isStudent = (studentInput == 'Y');
    bool isOverstay = false;
    double rate = hourlyRate(vehicleType);

    // D2
    if (rate == 0.00)
    {
        cout << "Invalid vehicle type" << endl;
    }
    else
    {
        // D3
        int hours = billableHours(minutes);
        double fee = parkingFee(rate, hours);
        applyStudentDiscount(fee, isStudent);
        addOverstayPenalty(fee, minutes, isOverstay);
        displayReceipt(vehicleType, hours, fee, isOverstay);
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
    if (vehicleType == 'C')
        return 2.00;
    else if (vehicleType == 'M')
        return 1.00;
    else if (vehicleType == 'L')
        return 4.00;
    else
        return 0.00;
}

int billableHours(int minutes)
{
    return (int)ceil(minutes / 60.0);
}

double parkingFee(double rate, int hours)
{
    double fee = rate * hours;
    if (fee > DAILY_CAP)
        return DAILY_CAP;
    return fee;
}

void applyStudentDiscount(double &fee, bool isStudent)
{
    if (isStudent)
        fee = fee * 0.50;
}

void discountByValue(double fee, bool isStudent)
{
    if (isStudent)
        fee = fee * 0.50;
    cout << "\tfee inside discountByValue is RM" << fee << endl;
}

void addOverstayPenalty(double &fee, int minutes, bool &overstay)
{
    if (minutes > OVERSTAY_LIMIT)
    {
        fee = fee + OVERSTAY_PENALTY;
        overstay = true;
    }
}
