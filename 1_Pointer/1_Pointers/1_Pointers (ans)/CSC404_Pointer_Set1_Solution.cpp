// CSC404 Programming II - Pointers
// Lab Storeroom Counter - ANSWER KEY

#include <iostream>
#include <iomanip>
#include <cstring>
using namespace std;

int main()
{
    cout << fixed << setprecision(2);

    cout << "PART A - Address and dereference" << endl;
    int stock = 12;
    double price = 4.50;
    char grade = 'B';
    // A1: Declare pStock, pPrice and pGrade. Initialise each one with the
    // address of the variable of the same type.
    int* pStock = &stock;
    double* pPrice = &price;
    char* pGrade = &grade;

    // A2: Display each value directly and through its pointer.
    // Then compare pStock with &stock and display an appropriate message.
    cout << "stock : " << stock << "    *pStock : " << *pStock << endl;
    cout << "price : " << price << "  *pPrice : " << *pPrice << endl;
    cout << "grade : " << grade << "     *pGrade : " << *pGrade << endl;
    if (pStock == &stock)
        cout << "pStock holds the address of stock" << endl;

    // A3: Using pStock only, add 5 to stock, then add 1 more with (*pStock)++.
    // Using pPrice only, add 0.50 to price. Then display stock and price directly.
    *pStock = *pStock + 5;
    (*pStock)++;
    *pPrice = *pPrice + 0.50;
    cout << "stock after update : " << stock << endl;
    cout << "price after update : " << price << endl;

    int* pSpare = 0;
    // A4: If pSpare is 0, display "pSpare points to nothing".
    if (pSpare == 0)
        cout << "pSpare points to nothing" << endl;

    cout << "\nPART B - Several pointers" << endl;
    int labA = 5;
    int labB = 8;
    int labC = 3;
    int total = 0;
    int* p = 0;
    // B1: Use the ONE pointer p for all three labs. Point p at labA, display *p
    // and add *p to total. Repeat for labB and labC. Then display total.
    p = &labA;
    cout << "Lab A : " << *p << endl;
    total = total + *p;
    p = &labB;
    cout << "Lab B : " << *p << endl;
    total = total + *p;
    p = &labC;
    cout << "Lab C : " << *p << endl;
    total = total + *p;
    cout << "Total : " << total << endl;

    int count = 0;
    int* q1 = &count;
    int* q2 = &count;
    int* q3 = &count;
    // B2: Set count to 10 through q1, add 2 through q2, then display
    // *q1, *q2, *q3 and count on one line.
    *q1 = 10;
    *q2 = *q2 + 2;
    cout << *q1 << " " << *q2 << " " << *q3 << " " << count << endl;

    int x = 5;
    int y = 6;
    int* px = &x;
    int* py = &y;
    // B3: Execute px = py; and then *px = 20;
    // Display x, y, *px and *py, then display whether px == py.
    px = py;
    *px = 20;
    cout << "x = " << x << ", y = " << y << ", *px = " << *px << ", *py = " << *py << endl;
    if (px == py)
        cout << "px and py point to the same variable" << endl;

    // B4: Point px back to x. Set y to 6 through py. Execute *px = *py;
    // Display x and y, then display whether px != py.
    px = &x;
    *py = 6;
    *px = *py;
    cout << "x = " << x << ", y = " << y << endl;
    if (px != py)
        cout << "px and py point to different variables" << endl;

    cout << "\nPART C - Dynamic variables" << endl;
    // C1: Declare int* pBox and allocate one int with new. Store 40 through pBox,
    // display *pBox, then delete pBox and set it to 0.
    int* pBox;
    pBox = new int;
    *pBox = 40;
    cout << "*pBox : " << *pBox << endl;
    delete pBox;
    pBox = 0;

    // C2: Declare double* pCost and allocate an array of 3 doubles with new.
    // Store 2.50, 4.00 and 1.25 using *(pCost + i). Use a loop to display them and
    // their total. Then delete [] pCost and set it to 0.
    double* pCost;
    pCost = new double[3];
    *(pCost + 0) = 2.50;
    *(pCost + 1) = 4.00;
    *(pCost + 2) = 1.25;
    double costTotal = 0;
    for (int i = 0; i < 3; i++)
    {
        cout << "Cost " << i + 1 << " : " << *(pCost + i) << endl;
        costTotal = costTotal + *(pCost + i);
    }
    cout << "Cost total : " << costTotal << endl;
    delete [] pCost;
    pCost = 0;

    // C3: Declare char* pName and allocate an array of 10 chars with new.
    // Store "Probe" with strcpy, display pName, then delete [] pName and set it to 0.
    char* pName;
    pName = new char[10];
    strcpy(pName, "Probe");
    cout << "Item name : " << pName << endl;
    delete [] pName;
    pName = 0;

    int* pTemp = new int;
    *pTemp = 54;
    cout << "First value  : " << *pTemp << endl;
    // C4: Avoid a memory leak. Release the first memory with delete BEFORE
    // pTemp = new int; then store 73, display it and release it again.
    delete pTemp;
    pTemp = new int;
    *pTemp = 73;
    cout << "Second value : " << *pTemp << endl;
    delete pTemp;
    pTemp = 0;

    cout << "\nPART D - Storeroom count" << endl;
    int n;
    cout << "Enter number of item types (1-5): ";
    cin >> n;
    // D1: Re-prompt while n is below 1 or above 5.
    while (n < 1 || n > 5)
    {
        cout << "Invalid. Enter 1 to 5: ";
        cin >> n;
    }

    int* qty = 0;
    // D2: Allocate an array of n ints with new and store its address in qty.
    // Read each quantity into *(qty + i). Re-prompt while a quantity is negative.
    qty = new int[n];
    for (int i = 0; i < n; i++)
    {
        cout << "Quantity of item " << i + 1 << ": ";
        cin >> *(qty + i);
        while (*(qty + i) < 0)
        {
            cout << "Invalid. Enter 0 or more: ";
            cin >> *(qty + i);
        }
    }

    // D3: Declare int* pMax = qty. In a loop add every quantity to a total and
    // move pMax to qty + i when *(qty + i) is larger than *pMax.
    // Display the total, *pMax and the item number (pMax - qty + 1).
    // Then delete [] qty and set qty to 0.
    int* pMax = qty;
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum = sum + *(qty + i);
        if (*(qty + i) > *pMax)
            pMax = qty + i;
    }
    cout << "Total quantity   : " << sum << endl;
    cout << "Largest quantity : " << *pMax << " (item " << pMax - qty + 1 << ")" << endl;
    delete [] qty;
    qty = 0;
    return 0;
}
