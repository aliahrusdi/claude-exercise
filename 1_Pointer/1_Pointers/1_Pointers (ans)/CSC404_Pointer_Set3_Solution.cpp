// CSC404 Programming II - Pointers
// Lab Quiz Scores - ANSWER KEY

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
    // A1: Declare int* p pointing to score and int* q. Copy p into q with q = p;
    // Add 3 to score through q. Display score, *p and *q.
    int* p = &score;
    int* q;
    q = p;
    *q = *q + 3;
    cout << "score : " << score << "  *p : " << *p << "  *q : " << *q << endl;

    // A2: Display *&score and explain in a comment what *& does.
    cout << "*&score : " << *&score << endl;
    // &score gives the address of score and * reads the value at that address.

    // A3: Declare double* pAvg pointing to avg. Double avg through pAvg.
    // Display avg directly.
    double* pAvg = &avg;
    *pAvg = *pAvg * 2;
    cout << "avg   : " << avg << endl;

    // A4: Display "p and q hold the same address" when p == q.
    if (p == q)
        cout << "p and q hold the same address" << endl;

    cout << "\nPART B - Pointer arithmetic" << endl;
    int* marks = new int[6];
    *(marks + 0) = 12;
    *(marks + 1) = 18;
    *(marks + 2) = 9;
    *(marks + 3) = 15;
    *(marks + 4) = 20;
    *(marks + 5) = 11;
    // B1: Use a loop and *(marks + i) to display all six marks on one line.
    cout << "marks  : ";
    for (int i = 0; i < 6; i++)
        cout << *(marks + i) << " ";
    cout << endl;

    // B2: Declare int* walk = marks. Use a loop of 6 steps that displays *walk and
    // then moves walk with walk++. Display all six marks on one line.
    int* walk = marks;
    cout << "walk   : ";
    for (int i = 0; i < 6; i++)
    {
        cout << *walk << " ";
        walk++;
    }
    cout << endl;

    // B3: Declare int* pos = marks + 5 and display *pos. Then pos--; display *pos.
    // Then pos = pos - 2; display *pos and its index (pos - marks).
    int* pos = marks + 5;
    cout << "marks + 5       : " << *pos << endl;
    pos--;
    cout << "after pos--     : " << *pos << endl;
    pos = pos - 2;
    cout << "after pos - 2   : " << *pos << " at index " << pos - marks << endl;

    cout << "\nPART C - Pointers into a dynamic array" << endl;
    // C1: Declare int* pHigh = marks and int* pLow = marks. In a loop move pHigh to
    // marks + i when a larger mark is found and pLow when a smaller mark is found.
    // Display both marks and their positions (pointer - marks + 1).
    int* pHigh = marks;
    int* pLow = marks;
    for (int i = 1; i < 6; i++)
    {
        if (*(marks + i) > *pHigh)
            pHigh = marks + i;
        if (*(marks + i) < *pLow)
            pLow = marks + i;
    }
    cout << "Highest : " << *pHigh << " (position " << pHigh - marks + 1 << ")" << endl;
    cout << "Lowest  : " << *pLow << " (position " << pLow - marks + 1 << ")" << endl;

    // C2: Calculate the average of the six marks, then count the marks that are
    // greater than or equal to the average. Display both.
    int sum = 0;
    for (int i = 0; i < 6; i++)
        sum = sum + *(marks + i);
    double average = (double)sum / 6;
    int aboveAvg = 0;
    for (int i = 0; i < 6; i++)
        if (*(marks + i) >= average)
            aboveAvg++;
    cout << "Average        : " << average << endl;
    cout << "At or above it : " << aboveAvg << endl;

    // C3: Allocate int* bonus = new int[6]. Copy every mark into bonus adding 2 marks
    // (a bonus mark must not exceed 20). Display bonus on one line.
    // Then delete [] bonus and delete [] marks, and set both pointers to 0.
    int* bonus = new int[6];
    cout << "bonus  : ";
    for (int i = 0; i < 6; i++)
    {
        *(bonus + i) = *(marks + i) + 2;
        if (*(bonus + i) > 20)
            *(bonus + i) = 20;
        cout << *(bonus + i) << " ";
    }
    cout << endl;
    delete [] bonus;
    bonus = 0;
    delete [] marks;
    marks = 0;

    // C4: Declare char* course, allocate 8 chars with new, store "CSC404" with
    // strcpy and display it. Then delete [] course and set it to 0.
    char* course;
    course = new char[8];
    strcpy(course, "CSC404");
    cout << "Course : " << course << endl;
    delete [] course;
    course = 0;

    cout << "\nPART D - Quiz entry" << endl;
    int n;
    cout << "Enter number of students (1-8): ";
    cin >> n;
    // D1: Re-prompt while n is below 1 or above 8.
    while (n < 1 || n > 8)
    {
        cout << "Invalid. Enter 1 to 8: ";
        cin >> n;
    }

    int* quiz = 0;
    // D2: Allocate an array of n ints with new. Read each score into *(quiz + i),
    // re-prompting while a score is below 0 or above 20.
    quiz = new int[n];
    for (int i = 0; i < n; i++)
    {
        cout << "Score of student " << i + 1 << ": ";
        cin >> *(quiz + i);
        while (*(quiz + i) < 0 || *(quiz + i) > 20)
        {
            cout << "Invalid. Enter 0 to 20: ";
            cin >> *(quiz + i);
        }
    }

    // D3: Use a pointer to find the highest score and its student number.
    // Count the passes (10 or more) and calculate the average. Display all results.
    // Then delete [] quiz and set it to 0.
    int* pBest = quiz;
    int passed = 0;
    int total = 0;
    for (int i = 0; i < n; i++)
    {
        if (*(quiz + i) > *pBest)
            pBest = quiz + i;
        if (*(quiz + i) >= 10)
            passed++;
        total = total + *(quiz + i);
    }
    cout << "Highest score : " << *pBest << " (student " << pBest - quiz + 1 << ")" << endl;
    cout << "Passed        : " << passed << " of " << n << endl;
    cout << "Average       : " << (double)total / n << endl;
    delete [] quiz;
    quiz = 0;
    return 0;
}
