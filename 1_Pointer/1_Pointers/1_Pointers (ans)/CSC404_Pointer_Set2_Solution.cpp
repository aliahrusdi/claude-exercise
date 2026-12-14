// CSC404 Programming II - Pointers
// Student e-Wallet - ANSWER KEY

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    cout << fixed << setprecision(2);

    cout << "PART A - Pointer basics" << endl;
    double balance = 50.00;
    int points = 120;
    // A1: Declare pBal pointing to balance and pPts pointing to points.
    // Declare each pointer on its own line.
    double* pBal = &balance;
    int* pPts = &points;

    // A2: Display balance and points through the pointers only.
    cout << "Balance : RM" << *pBal << endl;
    cout << "Points  : " << *pPts << endl;

    // A3: Through pBal, add a top-up of 20.00. Through pPts, deduct 30 points.
    // Display balance and points directly (without the pointers).
    *pBal = *pBal + 20.00;
    *pPts = *pPts - 30;
    cout << "Balance after top-up : RM" << balance << endl;
    cout << "Points after redeem  : " << points << endl;

    int* pA = 0;
    int* pB = 0;
    // A4: Point both pA and pB at points. Through pA, add 1 with (*pA)++.
    // Display *pB and explain in a comment why it changed.
    pA = &points;
    pB = &points;
    (*pA)++;
    cout << "*pB after (*pA)++ : " << *pB << endl;
    // pA and pB hold the same address, so both see the same int.

    cout << "\nPART B - Working with two wallets" << endl;
    double ali = 30.00;
    double siti = 45.50;
    double combined;
    double* pa = &ali;
    double* pb = &siti;
    double* pr = &combined;
    // B1: Store *pa + *pb in the variable pointed to by pr, then display
    // the three values through the pointers.
    *pr = *pa + *pb;
    cout << *pa << " + " << *pb << " is " << *pr << endl;

    // B2: Swap the two wallet balances through pa and pb using a temp variable.
    // Display ali and siti directly.
    double temp = *pa;
    *pa = *pb;
    *pb = temp;
    cout << "ali  : RM" << ali << endl;
    cout << "siti : RM" << siti << endl;

    // B3: Predict the output of this block on paper first, then run it.
    int a = 4;
    int b = 3;
    int c;
    int* p = &b;
    int* q;
    int* r;
    q = p;
    r = &c;
    p = &a;
    *q = 9;
    *r = *p;
    *r = a + *q + *&c;
    cout << a << " " << b << " " << c << endl;
    cout << *p << " " << *q << " " << *r << endl;

    cout << "\nPART C - Dynamic transaction list" << endl;
    // C1: Declare double* pFee, allocate one double with new, store 1.50,
    // display it, then delete pFee and set it to 0.
    double* pFee;
    pFee = new double;
    *pFee = 1.50;
    cout << "Service fee : RM" << *pFee << endl;
    delete pFee;
    pFee = 0;

    double* hist = new double[4];
    *(hist + 0) = 10.00;
    *(hist + 1) = -5.50;
    *(hist + 2) = 20.00;
    *(hist + 3) = -12.25;
    // C2: Declare double* walk = hist. Use a loop of 4 steps that displays *walk,
    // adds it to net, counts negative amounts and then moves walk forward with walk++.
    // Display net and the number of withdrawals.
    double* walk = hist;
    double net = 0;
    int withdrawals = 0;
    for (int i = 0; i < 4; i++)
    {
        cout << "Transaction " << i + 1 << " : " << *walk << endl;
        net = net + *walk;
        if (*walk < 0)
            withdrawals++;
        walk++;
    }
    cout << "Net change  : RM" << net << endl;
    cout << "Withdrawals : " << withdrawals << endl;

    // C3: Display walk - hist (how many elements walk moved).
    // Then delete [] hist and set both hist and walk to 0.
    cout << "walk moved  : " << walk - hist << " elements" << endl;
    delete [] hist;
    hist = 0;
    walk = 0;

    cout << "\nPART D - Wallet session" << endl;
    double wallet;
    int n;
    cout << "Enter starting balance: ";
    cin >> wallet;
    // D1: Re-prompt while wallet is negative. Then declare double* pWallet = &wallet.
    while (wallet < 0)
    {
        cout << "Invalid. Enter 0 or more: ";
        cin >> wallet;
    }
    double* pWallet = &wallet;
    cout << "Enter number of transactions (1-10): ";
    cin >> n;
    // D2: Re-prompt while n is below 1 or above 10.
    while (n < 1 || n > 10)
    {
        cout << "Invalid. Enter 1 to 10: ";
        cin >> n;
    }

    double* amount = 0;
    // D3: Allocate an array of n doubles with new. For each transaction read the
    // amount into *(amount + i) (positive = top-up, negative = payment).
    // If *pWallet + the amount would be below 0, display "Rejected" and store 0 in that element.
    // Otherwise add the amount to *pWallet.
    amount = new double[n];
    for (int i = 0; i < n; i++)
    {
        cout << "Amount " << i + 1 << ": ";
        cin >> *(amount + i);
        if (*pWallet + *(amount + i) < 0)
        {
            cout << "Rejected" << endl;
            *(amount + i) = 0;
        }
        else
            *pWallet = *pWallet + *(amount + i);
    }

    // D4: Using the array, display the total top-ups, the total payments and the
    // final balance. Then delete [] amount and set it to 0.
    double topUps = 0;
    double payments = 0;
    for (int i = 0; i < n; i++)
    {
        if (*(amount + i) > 0)
            topUps = topUps + *(amount + i);
        else
            payments = payments - *(amount + i);
    }
    cout << "Total top-ups  : RM" << topUps << endl;
    cout << "Total payments : RM" << payments << endl;
    cout << "Final balance  : RM" << *pWallet << endl;
    delete [] amount;
    amount = 0;
    return 0;
}
