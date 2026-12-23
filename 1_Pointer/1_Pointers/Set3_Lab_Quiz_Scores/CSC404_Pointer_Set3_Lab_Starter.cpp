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
    int* p = &score;
    int* q;
    q = p;
    *q = *q + 3;
    cout << "score : " << score << "   *p : " << *p << "   *q : " << *q << endl;

    // TODO A2: Display *&score and explain in a comment what *& does.
    cout << "*&score : " << *&score << endl;
    // &score gives the address of score and * reads the value at that address.

    // TODO A3: Declare double* pAvg pointing to avg. Double avg through pAvg.
    // Display avg directly.
    double* pAvg = &avg;
    *pAvg = *pAvg * 2;
    cout << "avg : " << avg << endl;

    // TODO A4: Display "p and q hold the same address" when p == q.
    if (p == q)
    {
        cout << "p and q hold the same address" << endl;
    }

    else
    {
        cout << "p and q doesn't hold the same address" << endl;
    }
    
    // Explain the difference between the comparisons p == q and *p == *q. 
    // Give an example where the second is true but the first is false.
    // p == q - compare between the memory address
    // *p == *q - compare between the value
    // Example: int a = 5, b = 5; p = &a; q = &b;
    // *p == *q is true (5 == 5), but p == q is false (different addresses).

    cout << "\nPART B - Pointer arithmetic" << endl;
    int* marks = new int[6];
    *(marks + 0) = 12;
    *(marks + 1) = 18;
    *(marks + 2) = 9;
    *(marks + 3) = 15;
    *(marks + 4) = 20;
    *(marks + 5) = 11;
    // TODO B1: Use a loop and *(marks + i) to display all six marks on one line.
    cout << "marks : ";
    for (int i = 0; i < 6; i++)
    {
        cout << *(marks + i) << " ";
    }
    cout << endl;
    
    // TODO B2: Declare int* walk = marks. Use a loop of 6 steps that displays *walk and
    // then moves walk with walk++. Display all six marks on one line.
    int* walk = marks;
    cout << "walk  : ";
    for (int i = 0; i < 6; i++)
    {
        cout << *walk << " ";
        walk++;

    }
    cout << endl;

    // TODO B3: Declare int* pos = marks + 5 and display *pos. Then pos--; display *pos.
    // Then pos = pos - 2; display *pos and its index (pos - marks).
    int* pos = marks + 5;
    cout << "marks + 5     : " << *pos << endl;
    pos--;
    cout << "after pos--   : " << *pos << endl;
    pos = pos - 2;
    cout << "after pos - 2 : " << *pos << " at index " << (pos - marks) << endl;

    // If an int uses 4 bytes and marks holds address 1000, state the address held by marks + 3 and by pos after B3. 
    // Explain why reading *(marks + 6) is an error
    // marks + 3 holds address 1012 (1000 + 3 x 4 bytes).
    // After B3, pos = marks + 2, so it holds address 1008 (1000 + 2 x 4 bytes).
    // *(marks + 6) is an error because the array only has indexes 0 to 5.
    // marks + 6 is outside the array, so it reads memory that doesn't belong to it.

    cout << "\nPART C - Pointers into a dynamic array" << endl;
    // TODO C1: Declare int* pHigh = marks and int* pLow = marks. 
    // In a loop move pHigh to marks + i when a larger mark is found and pLow when a smaller mark is found.
    // Display both marks and their positions (pointer - marks + 1).
    int* pHigh = marks;
    int* pLow = marks;
    for (int i = 0; i < 6; i++)
    {
        if (*pHigh < *(marks + i))
        {
            pHigh = marks + i;
        }
        
        if (*pLow > *(marks + i))
        {
            pLow = marks + i;
        }
    }
    cout << "Highest : " << *pHigh << " (position " << pHigh - marks + 1 << ")" << endl;
    cout << "Lowest  : " << *pLow << " (position " << pLow - marks + 1 << ")" << endl;

    // TODO C2: Calculate the average of the six marks, then count the marks that are
    // greater than or equal to the average. Display both.
    double average = 0;
    int sum = 0;
    for (int i = 0; i < 6; i++)
    {
        sum = sum + *(marks + i);
    }

    average = (double) sum / 6;
    int avgCount = 0;
    for (int i = 0; i < 6; i++)
    {
        if (*(marks + i) >= average)
        {
            avgCount++;
        }
    }
    
    cout << "Average        : " << average << endl;
    cout << "At or above it : " << avgCount << endl;

    // TODO C3: Allocate int* bonus = new int[6]. Copy every mark into bonus adding 2 marks
    // (a bonus mark must not exceed 20). Display bonus on one line.
    // Then delete [] bonus and delete [] marks, and set both pointers to 0.
    int* bonus = new int[6];
    cout << "bonus : ";
    for (int i = 0; i < 6; i++)
    {
        *(bonus + i) = *(marks + i) + 2;
        if (*(bonus + i) > 20)
        {
            *(bonus + i) = 20;
        }
        cout << *(bonus + i) << " ";
    }
    cout << endl;

    delete [] bonus;
    bonus = 0;
    delete [] marks;
    marks = 0;

    // TODO C4: Declare char* course, allocate 8 chars with new, store "CSC404" with
    // strcpy and display it. Then delete [] course and set it to 0.
    char* course = new char[8];
    strcpy(course, "CSC404");
    cout << "Course : " << course << endl;

    delete [] course;
    course = 0;

    // Explain why pHigh and pLow store addresses rather than marks, 
    // and why marks must not be used after delete [] marks
    // pHigh and pLow store addresses so they point to the real marks in the array, not copies, 
    // and we can tell where those marks are.
    // After delete [] marks, that memory is gone, so using marks would read memory the program no longer owns.

    cout << "\nPART D - Quiz entry" << endl;
    int n;
    cout << "Enter number of students (1-8): ";
    cin >> n;
    // TODO D1: Re-prompt while n is below 1 or above 8.
    while (n < 1 || n > 8)
    {
        cout << "Invalid! Enter number of students (1-8): ";
        cin >> n;
    }
    
    int* quiz = 0;
    // TODO D2: Allocate an array of n ints with new. Read each score into *(quiz + i),
    // re-prompting while a score is below 0 or above 20.
    quiz = new int [n];
    for (int i = 0; i < n; i++)
    {
        cout << "Enter quiz score " << i+1 << " : ";
        cin >> *(quiz + i);
        while (*(quiz + i) < 0 || *(quiz + i) > 20)
        {
            cout << "Invalid. Enter 0 to 20 : ";
            cin >> *(quiz + i);
        }
        
    }
    
    // TODO D3: Use a pointer to find the highest score and its student number.
    // Count the passes (10 or more) and calculate the average. Display all results.
    // Then delete [] quiz and set it to 0.
    int *pBest = quiz;
    int count = 0;
    int total = 0;
    for (int i = 0; i < n; i++)
    {
        if (*pBest < *(quiz + i))
        {
            pBest = quiz + i;
        }
        
        if (*(quiz + i) >= 10)
        {
            count++;
        }

        total = total + *(quiz + i);
    }
    
    cout << "Highest : " << *pBest << " (student " << pBest - quiz + 1 << ")" << endl;
    cout << "Passed  : " << count << " of " << n << endl;
    cout << "Average : " << (double)total/n << endl;

    delete [] quiz;
    quiz = 0;

    return 0;

    // explain (1) the difference between *(quiz + i) and *quiz + i, 
    // *(quiz + i) moves to element i first, then reads its value (same as quiz[i]).
    // *quiz + i reads the first element, then adds i to that number.
    // Example: if quiz = {12, 18}, *(quiz + 1) = 18 but *quiz + 1 = 13.

    // and (2) what pBest - quiz calculates.
    // pBest - quiz gives the index of the highest score (how many elements pBest is from the start). 
    // Adding 1 turns it into the student number.
}
