// CSC404 Programming II - Functions
// Lab duration: 105 minutes
// The starter compiles as supplied.
// The TODO function stubs return placeholder values; they are not finished solutions.

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

const double PI = 3.14159;
const double ROLL_AREA = 2.5;      // square metres covered by one turf roll
const double TURF_PRICE = 12.00;   // RM per turf roll
const double FENCE_PRICE = 8.50;   // RM per metre of fence

int estimateCount = 0;             // global variable

double circleArea(double radius);
double hypotenuse(double a, double b);
double fenceLength(double a, double b);
int turfRolls(double area);
void orderSides(double &a, double &b);
void calcCost(int rolls, double fence, double &turfCost, double &fenceCost);
void countEstimate();
void displayEstimate(double a, double b, double area, int rolls, double fence, double turfCost, double fenceCost);

int main()
{
    cout << fixed << setprecision(2);

    cout << "PART A - Predefined functions" << endl;
    double sideA = 3.0;
    double sideB = 4.0;
    // TODO A1: Calculate and display the hypotenuse of sideA and sideB
    // using sqrt() and pow().

    double demoRadius = 1.5;
    // TODO A2: Calculate demoArea = PI * radius squared using pow(), then display it.

    // TODO A3: Display demoArea / ROLL_AREA, then the same value with ceil() and floor().

    cout << "\nPART B - Function checks" << endl;
    // TODO B5: Display circleArea(1.5), turfRolls(circleArea(1.5)),
    // hypotenuse(5, 12) and fenceLength(6, 8).

    cout << "\nPART C - Reference parameters" << endl;
    double first = 8.0;
    double second = 6.0;
    // TODO C4: Display first and second, call orderSides(first, second),
    // then display them again.

    double turfCost = 0.0;
    double fenceCost = 0.0;
    // TODO C5: Call calcCost(3, 24.0, turfCost, fenceCost) and display both costs.

    cout << "\nPART D - Plot estimates" << endl;
    int plots;
    cout << "Enter number of plots: ";
    cin >> plots;

    for (int p = 1; p <= plots; p++)
    {
        double radius, a, b;
        cout << "\nPlot " << p << endl;
        cout << "Enter flower bed radius (m): ";
        cin >> radius;
        cout << "Enter the two shorter sides of the plot (m): ";
        cin >> a >> b;

        // TODO D1: If any measurement is zero or negative, display
        // "Invalid measurement" and skip this plot.
            // TODO D2: Order the sides, calculate area, rolls and fence length,
            // calculate both costs, call countEstimate(), then call displayEstimate().
    }

    // TODO D3: Display the global estimateCount.
    return 0;
}

void displayEstimate(double a, double b, double area, int rolls, double fence, double turfCost, double fenceCost)
{
    // Provided read-only display helper. Do not change this function.
    cout << fixed << setprecision(2);
    cout << "Plot sides      : " << a << " m, " << b << " m" << endl;
    cout << "Flower bed area : " << area << " m2" << endl;
    cout << "Turf rolls      : " << rolls << endl;
    cout << "Fence length    : " << fence << " m" << endl;
    cout << "Turf cost       : RM" << turfCost << endl;
    cout << "Fence cost      : RM" << fenceCost << endl;
    cout << "Total cost      : RM" << turfCost + fenceCost << endl;
}

double circleArea(double radius)
{
    // TODO B1: Return PI * radius squared. Use pow().
    return 0.0; // Replace this placeholder.
}

double hypotenuse(double a, double b)
{
    // TODO B2: Return the square root of (a squared + b squared).
    return 0.0; // Replace this placeholder.
}

double fenceLength(double a, double b)
{
    // TODO B3: Return a + b + the hypotenuse. Call hypotenuse(a, b).
    return 0.0; // Replace this placeholder.
}

int turfRolls(double area)
{
    // TODO B4: Return the number of rolls needed: area / ROLL_AREA rounded up.
    // Use ceil() and cast the result to int.
    return 0; // Replace this placeholder.
}

void orderSides(double &a, double &b)
{
    // TODO C1: If a is larger than b, swap them using a temp variable.
}

void calcCost(int rolls, double fence, double &turfCost, double &fenceCost)
{
    // TODO C2: Set turfCost = rolls * TURF_PRICE and fenceCost = fence * FENCE_PRICE.
}

void countEstimate()
{
    // TODO C3: Increase the global estimateCount by 1 and display
    // "Estimate number " followed by its value.
}
