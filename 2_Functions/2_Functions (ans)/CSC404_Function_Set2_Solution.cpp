// CSC404 Programming II - Functions
// Campus Landscaping Estimator - ANSWER KEY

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
    // A1: Calculate and display the hypotenuse of sideA and sideB
    // using sqrt() and pow().
    cout << "Hypotenuse of 3 and 4 : " << sqrt(pow(sideA, 2.0) + pow(sideB, 2.0)) << endl;

    double demoRadius = 1.5;
    // A2: Calculate demoArea = PI * radius squared using pow(), then display it.
    double demoArea = PI * pow(demoRadius, 2.0);
    cout << "Area of radius 1.5    : " << demoArea << endl;

    // A3: Display demoArea / ROLL_AREA, then the same value with ceil() and floor().
    cout << "Area / roll area      : " << demoArea / ROLL_AREA << endl;
    cout << "ceil of the result    : " << ceil(demoArea / ROLL_AREA) << endl;
    cout << "floor of the result   : " << floor(demoArea / ROLL_AREA) << endl;

    cout << "\nPART B - Function checks" << endl;
    // B5: Display circleArea(1.5), turfRolls(circleArea(1.5)),
    // hypotenuse(5, 12) and fenceLength(6, 8).
    cout << "circleArea(1.5)             : " << circleArea(1.5) << endl;
    cout << "turfRolls(circleArea(1.5))  : " << turfRolls(circleArea(1.5)) << endl;
    cout << "hypotenuse(5, 12)           : " << hypotenuse(5, 12) << endl;
    cout << "fenceLength(6, 8)           : " << fenceLength(6, 8) << endl;

    cout << "\nPART C - Reference parameters" << endl;
    double first = 8.0;
    double second = 6.0;
    // C4: Display first and second, call orderSides(first, second),
    // then display them again.
    cout << "Before orderSides: " << first << " " << second << endl;
    orderSides(first, second);
    cout << "After orderSides : " << first << " " << second << endl;

    double turfCost = 0.0;
    double fenceCost = 0.0;
    // C5: Call calcCost(3, 24.0, turfCost, fenceCost) and display both costs.
    calcCost(3, 24.0, turfCost, fenceCost);
    cout << "Turf cost  : RM" << turfCost << endl;
    cout << "Fence cost : RM" << fenceCost << endl;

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

        // D1: If any measurement is zero or negative, display
        // "Invalid measurement" and skip this plot.
        if (radius <= 0 || a <= 0 || b <= 0)
        {
            cout << "Invalid measurement" << endl;
        }
        else
        {
            // D2: Order the sides, calculate area, rolls and fence length,
            // calculate both costs, call countEstimate(), then call displayEstimate().
            orderSides(a, b);
            double area = circleArea(radius);
            int rolls = turfRolls(area);
            double fence = fenceLength(a, b);
            double tCost, fCost;
            calcCost(rolls, fence, tCost, fCost);
            countEstimate();
            displayEstimate(a, b, area, rolls, fence, tCost, fCost);
        }
    }

    // D3: Display the global estimateCount.
    cout << "\nTotal estimates prepared: " << estimateCount << endl;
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
    // B1: Return PI * radius squared. Use pow().
    return PI * pow(radius, 2.0);
}

double hypotenuse(double a, double b)
{
    // B2: Return the square root of (a squared + b squared).
    return sqrt(pow(a, 2.0) + pow(b, 2.0));
}

double fenceLength(double a, double b)
{
    // B3: Return a + b + the hypotenuse. Call hypotenuse(a, b).
    return a + b + hypotenuse(a, b);
}

int turfRolls(double area)
{
    // B4: Return the number of rolls needed: area / ROLL_AREA rounded up.
    // Use ceil() and cast the result to int.
    return (int)ceil(area / ROLL_AREA);
}

void orderSides(double &a, double &b)
{
    // C1: If a is larger than b, swap them using a temp variable.
    if (a > b)
    {
        double temp = a;
        a = b;
        b = temp;
    }
}

void calcCost(int rolls, double fence, double &turfCost, double &fenceCost)
{
    // C2: Set turfCost = rolls * TURF_PRICE and fenceCost = fence * FENCE_PRICE.
    turfCost = rolls * TURF_PRICE;
    fenceCost = fence * FENCE_PRICE;
}

void countEstimate()
{
    // C3: Increase the global estimateCount by 1 and display
    // "Estimate number " followed by its value.
    estimateCount++;
    cout << "Estimate number " << estimateCount << endl;
}
