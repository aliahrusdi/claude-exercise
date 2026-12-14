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

    cout << "PART A - Address and dereference" << endl;
    int stock = 12;
    double price = 4.50;
    char grade = 'B';
    // TODO A1: Declare pStock, pPrice and pGrade. Initialise each one with the
    // address of the variable of the same type.
    int *pStock = &stock;
    double *pPrice = &price;
    char *pGrade = &grade;

    // pPrice = &stock; would be a syntax error
    // because pPrice data type is double while stock is int 


    // TODO A2: Display each value directly and through its pointer.
    cout << "Stock: " << stock << "       *pStock: " << *pStock << endl;
    cout << "Price: " << price << "     *pPrice: " << *pPrice << endl;
    cout << "Grade: " << grade << "        *pGrade: " << *pGrade << endl;
    
    // Then compare pStock with &stock and display an appropriate message.
    if (pStock == &stock)
    {
        cout << "pStock holds the address of stock" << endl;
    }
    
    else
    {
        cout << "pStock didn't holds the address of stock" << endl;   
    }
    
    // TODO A3: Using pStock only, add 5 to stock, then add 1 more with (*pStock)++.
    *pStock = *pStock + 5;
    (*pStock)++;
    
    // Using pPrice only, add 0.50 to price. Then display stock and price directly.
    *pPrice = *pPrice + 0.50;

    cout << "stock after update: " << *pStock << endl;
    cout << "price after update: " << *pPrice << endl; 

    int* pSpare = 0;
    // TODO A4: If pSpare is 0, display "pSpare points to nothing".
    if (pSpare == 0)
    {
        cout << "pSpare points to nothing" << endl;
    }
    
    else
    {
        cout << "pSpare points to something" << endl;
    }
    

    cout << "\nPART B - Several pointers" << endl;
    int labA = 5;
    int labB = 8;
    int labC = 3;
    int total = 0;
    int* p = 0;
    // TODO B1: Use the ONE pointer p for all three labs. Point p at labA, display *p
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

    cout << "Total: " << total << endl;


    int count = 0;
    int* q1 = &count;
    int* q2 = &count;
    int* q3 = &count;
    // TODO B2: Set count to 10 through q1, add 2 through q2, then display
    // *q1, *q2, *q3 and count on one line.
    *q1 = 10;
    *q2 = *q2 + 2;

    cout << *q1 << " " << *q2 << " " << *q3 << " " << count << endl;

    int x = 5;
    int y = 6;
    int* px = &x;
    int* py = &y;
    // TODO B3: Execute px = py; and then *px = 20;
    // Display x, y, *px and *py, then display whether px == py.
    px = py;
    *px = 20;

    cout << "x = " << x << ", y = " << y << ", *px = " << *px << ", *py = " << *py << endl;

    if (px == py)
    {
        cout << "px and py point to the same variable" << endl;
    }

    else
    {
        cout << "px and py point to different variables" << endl;
    }
    
    
    // TODO B4: Point px back to x. Set y to 6 through py. Execute *px = *py;
    // Display x and y, then display whether px != py.
    px = &x;
    *py = 6;
    *px = *py;
    
    cout << "x = " << x << ", y = " << y << endl; 
    if (px != py)
    {
        cout << "px and py point to different variables" << endl;
    }

    else
    {
        cout << "px and py point to the same variable" << endl;
    }


    cout << "\nPART C - Dynamic variables" << endl;
    // TODO C1: Declare int* pBox and allocate one int with new. Store 40 through pBox,
    // display *pBox, then delete pBox and set it to 0.
    int *pBox = new int;
    *pBox = 40;
    cout << "*pBox: " << *pBox << endl;

    delete pBox;
    pBox = 0;

    // TODO C2: Declare double* pCost and allocate an array of 3 doubles with new.
    // Store 2.50, 4.00 and 1.25 using *(pCost + i). Use a loop to display them and
    // their total. Then delete [] pCost and set it to 0.
    double *pCost = new double[3];
    *(pCost + 0) = 2.50;
    *(pCost + 1) = 4.00;
    *(pCost + 2) = 1.25;

    double totalCost = 0.00;
    for (int i = 0; i < 3; i++)
    {
        cout << "Cost " << i + 1 << " : " << *(pCost + i) << endl;
        totalCost = totalCost + *(pCost + i);
    }
    cout << "Cost Total: " << totalCost << endl;    

    delete[] pCost;
    pCost = 0;
    

    // TODO C3: Declare char* pName and allocate an array of 10 chars with new.
    // Store "Probe" with strcpy, display pName, then delete [] pName and set it to 0.
    char *pName = new char[10];
    strcpy(pName, "Probe");
    cout << "Item name : " << pName << endl;

    delete[] pName;
    pName = 0;

    int* pTemp = new int;
    *pTemp = 54;
    cout << "First value  : " << *pTemp << endl;
    // TODO C4: Avoid a memory leak. Release the first memory with delete BEFORE
    // pTemp = new int; then store 73, display it and release it again.
    delete pTemp;
    pTemp = new int;
    *pTemp = 73;
    cout << "Second value  : " << *pTemp << endl;
    delete pTemp;
    pTemp = 0;


    cout << "\nPART D - Storeroom count" << endl;
    int n;
    cout << "Enter number of item types (1-5): ";
    cin >> n;
    // TODO D1: Re-prompt while n is below 1 or above 5.
    while (n < 1 || n > 5)
    {
        cout << "Invalid. Enter 1 to 5: ";
        cin >> n;
    }

    int* qty = 0;
    // TODO D2: Allocate an array of n ints with new and store its address in qty.
    // Read each quantity into *(qty + i). Re-prompt while a quantity is negative.
    qty = new int [n];

    for (int i = 0; i < n; i++)
    {
        cout << "Enter a number: ";
        cin >> *(qty + i);
        
        while (*(qty + i) < 0)
        {
            cout << "Invalid. Enter 0 or more: ";
            cin >> *(qty + i);
        }
    }
    

    // TODO D3: Declare int* pMax = qty. In a loop add every quantity to a total and
    // move pMax to qty + i when *(qty + i) is larger than *pMax.
    // Display the total, *pMax and the item number (pMax - qty + 1).
    // Then delete [] qty and set qty to 0.
    int *pMax = qty;
    int totalQuantity = 0;

    for (int i = 0; i < n; i++)
    {
        totalQuantity = totalQuantity + *(qty + i);

        if (*pMax < *(qty + i))
        {
            pMax = qty + i;
        }
    }



    cout << "Total Quantity: " << totalQuantity << endl;
    cout << "Largest: " << *pMax  << " (item " << pMax - qty + 1 << ")" << endl;

    delete[] qty;
    qty = 0;
    
    return 0;
}
