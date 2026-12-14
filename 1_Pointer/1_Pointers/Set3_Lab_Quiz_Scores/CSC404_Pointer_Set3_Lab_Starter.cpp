// CSC404 Programming II - Pointers
// Lab duration: 105 minutes
// The starter compiles as supplied.
// Complete the TODO sections in main() in order, from Part A to Part D.

#include <iostream>
#include <iomanip>
#include <cstring>
using namespace std;

int main()
{
    cout << fixed << setprecision(2);

    cout << "PART A - Pointer basics" << endl;
    int score = 7;
    double avg = 6.5;
    // TODO A1: Declare int* p pointing to score and int* q. Copy p into q with q = p;
    // Add 3 to score through q. Display score, *p and *q.

    // TODO A2: Display *&score and explain in a comment what *& does.
    // &score gives the address of score and * reads the value at that address.

    // TODO A3: Declare double* pAvg pointing to avg. Double avg through pAvg.
    // Display avg directly.

    // TODO A4: Display "p and q hold the same address" when p == q.

    cout << "\nPART B - Pointer arithmetic" << endl;
    int* marks = new int[6];
    *(marks + 0) = 12;
    *(marks + 1) = 18;
    *(marks + 2) = 9;
    *(marks + 3) = 15;
    *(marks + 4) = 20;
    *(marks + 5) = 11;
    // TODO B1: Use a loop and *(marks + i) to display all six marks on one line.

    // TODO B2: Declare int* walk = marks. Use a loop of 6 steps that displays *walk and
    // then moves walk with walk++. Display all six marks on one line.

    // TODO B3: Declare int* pos = marks + 5 and display *pos. Then pos--; display *pos.
    // Then pos = pos - 2; display *pos and its index (pos - marks).

    cout << "\nPART C - Pointers into a dynamic array" << endl;
    // TODO C1: Declare int* pHigh = marks and int* pLow = marks. In a loop move pHigh to
    // marks + i when a larger mark is found and pLow when a smaller mark is found.
    // Display both marks and their positions (pointer - marks + 1).

    // TODO C2: Calculate the average of the six marks, then count the marks that are
    // greater than or equal to the average. Display both.

    // TODO C3: Allocate int* bonus = new int[6]. Copy every mark into bonus adding 2 marks
    // (a bonus mark must not exceed 20). Display bonus on one line.
    // Then delete [] bonus and delete [] marks, and set both pointers to 0.

    // TODO C4: Declare char* course, allocate 8 chars with new, store "CSC404" with
    // strcpy and display it. Then delete [] course and set it to 0.

    cout << "\nPART D - Quiz entry" << endl;
    int n;
    cout << "Enter number of students (1-8): ";
    cin >> n;
    // TODO D1: Re-prompt while n is below 1 or above 8.

    int* quiz = 0;
    // TODO D2: Allocate an array of n ints with new. Read each score into *(quiz + i),
    // re-prompting while a score is below 0 or above 20.

    // TODO D3: Use a pointer to find the highest score and its student number.
    // Count the passes (10 or more) and calculate the average. Display all results.
    // Then delete [] quiz and set it to 0.
    return 0;
}
