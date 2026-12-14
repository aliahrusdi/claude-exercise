// CSC404 Programming II - Files
// Campus Cafe Daily Sales - ANSWER KEY

#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>
using namespace std;

const int MAX_ITEMS = 10;

int loadMenu(string fileName, string codes[], string names[], double prices[], int maxSize);
int findItem(const string codes[], int count, string code);
void processSales(string fileName, const string codes[], const double prices[], int count,
                  int qtySold[], double &revenue, int &invalid);
void displayMenu(const string codes[], const string names[], const double prices[], int count);

int main()
{
    cout << fixed << setprecision(2);

    cout << "PART A - Read and copy a file" << endl;
    // A1: Open menu.txt. If it is open, display every line with its line number
    // using while (getline(...)), close it and display the number of lines.
    // Otherwise display "menu.txt not found" and end the program with return 0.
    ifstream menuIn;
    menuIn.open("menu.txt");
    if (!menuIn.is_open())
    {
        cout << "menu.txt not found" << endl;
        return 0;
    }
    string line;
    int lines = 0;
    while (getline(menuIn, line))
    {
        lines++;
        cout << lines << ": " << line << endl;
    }
    menuIn.close();
    cout << "Lines in menu.txt : " << lines << endl;

    // A2: Copy menu.txt to backup_menu.txt line by line: open one ifstream and one
    // ofstream, write each line read, then close both files.
    ifstream source;
    ofstream backup;
    source.open("menu.txt");
    backup.open("backup_menu.txt");
    string text;
    while (getline(source, text))
        backup << text << endl;
    source.close();
    backup.close();

    // A3: Count the lines in backup_menu.txt and display the count.
    ifstream check;
    check.open("backup_menu.txt");
    int copied = 0;
    while (getline(check, text))
        copied++;
    check.close();
    cout << "Lines in backup   : " << copied << endl;

    cout << "\nPART B - Load the menu" << endl;
    string codes[MAX_ITEMS];
    string names[MAX_ITEMS];
    double prices[MAX_ITEMS];
    int count = 0;
    // B1: Read menu.txt into the three parallel arrays (code,name,price per line).
    // PART C: Replace this code with count = loadMenu("menu.txt", codes, names, prices, MAX_ITEMS);
    count = loadMenu("menu.txt", codes, names, prices, MAX_ITEMS);
    // B2: Call displayMenu() and display the number of items loaded.
    displayMenu(codes, names, prices, count);
    cout << "Items loaded : " << count << endl;

    cout << "\nPART C - Process sales.txt" << endl;
    int qtySold[MAX_ITEMS] = {0};
    double revenue = 0.0;
    int invalid = 0;
    // C4: Display findItem(codes, count, "C04") and findItem(codes, count, "C09").
    // Call processSales("sales.txt", codes, prices, count, qtySold, revenue, invalid),
    // then display qtySold for every item, the revenue and the number of invalid lines.
    cout << "findItem C04 : " << findItem(codes, count, "C04") << endl;
    cout << "findItem C09 : " << findItem(codes, count, "C09") << endl;
    processSales("sales.txt", codes, prices, count, qtySold, revenue, invalid);
    for (int i = 0; i < count; i++)
        cout << codes[i] << " sold " << qtySold[i] << endl;
    cout << "Revenue      : RM" << revenue << endl;
    cout << "Invalid lines: " << invalid << endl;

    cout << "\nPART D - New orders and daily report" << endl;
    int orders;
    cout << "Enter number of new orders: ";
    cin >> orders;
    // D1: Open neworders.txt for writing. For each order read a code and a quantity.
    // Re-prompt while the quantity is not 1 to 20. If findItem() returns -1 display
    // "Unknown item" and do not write it; otherwise write code,quantity. Close the file.
    ofstream newOut;
    newOut.open("neworders.txt");
    for (int k = 1; k <= orders; k++)
    {
        string code;
        int qty;
        cout << "Order " << k << " code and quantity: ";
        cin >> code >> qty;
        while (qty < 1 || qty > 20)
        {
            cout << "Invalid. Enter quantity 1 to 20: ";
            cin >> qty;
        }
        if (findItem(codes, count, code) == -1)
            cout << "Unknown item" << endl;
        else
            newOut << code << "," << qty << endl;
    }
    newOut.close();

    // D2: Call processSales() again for neworders.txt so the new orders are added
    // to the same qtySold, revenue and invalid variables.
    processSales("neworders.txt", codes, prices, count, qtySold, revenue, invalid);

    // D3: Write daily_report.txt: one line per item (code, name, quantity, amount),
    // then the total revenue and the best seller (highest quantity, first if tied).
    // Close it, then display daily_report.txt with while (getline(...)).
    ofstream report;
    report.open("daily_report.txt");
    report << fixed << setprecision(2);
    report << "DAILY SALES REPORT" << endl;
    int best = 0;
    for (int i = 0; i < count; i++)
    {
        report << codes[i] << "  " << names[i] << "  x" << qtySold[i] << "  RM" << qtySold[i] * prices[i] << endl;
        if (qtySold[i] > qtySold[best])
            best = i;
    }
    report << "Total revenue: RM" << revenue << endl;
    report << "Best seller: " << names[best] << endl;
    report.close();

    ifstream reportIn;
    reportIn.open("daily_report.txt");
    if (reportIn.is_open())
    {
        while (getline(reportIn, line))
            cout << line << endl;
        reportIn.close();
    }
    return 0;
}

void displayMenu(const string codes[], const string names[], const double prices[], int count)
{
    // Provided read-only display helper. Do not change this function.
    for (int i = 0; i < count; i++)
        cout << left << setw(5) << codes[i] << setw(14) << names[i]
             << "RM" << fixed << setprecision(2) << prices[i] << endl;
}

int loadMenu(string fileName, string codes[], string names[], double prices[], int maxSize)
{
    // C1: Move the B1 code here. Return -1 if the file is not open,
    // otherwise return the number of items read.
    ifstream inFile;
    inFile.open(fileName);
    if (!inFile.is_open())
        return -1;
    int count = 0;
    while (count < maxSize && getline(inFile, codes[count], ','))
    {
        getline(inFile, names[count], ',');
        inFile >> prices[count];
        inFile.ignore();
        count++;
    }
    inFile.close();
    return count;
}

int findItem(const string codes[], int count, string code)
{
    // C2: Linear search. Return the index of code, or -1 if not found.
    for (int i = 0; i < count; i++)
        if (codes[i] == code)
            return i;
    return -1;
}

void processSales(string fileName, const string codes[], const double prices[], int count,
                  int qtySold[], double &revenue, int &invalid)
{
    // C3: Open fileName (do nothing if it is not open). Read each line code,quantity
    // with while (getline(inFile, code, ',')), then >> quantity and ignore().
    // For a known code add quantity to qtySold[index] and quantity * price to revenue.
    // For an unknown code add 1 to invalid. Close the file.
    ifstream inFile;
    inFile.open(fileName);
    if (!inFile.is_open())
        return;
    string code;
    int quantity;
    while (getline(inFile, code, ','))
    {
        inFile >> quantity;
        inFile.ignore();
        int index = findItem(codes, count, code);
        if (index == -1)
            invalid++;
        else
        {
            qtySold[index] = qtySold[index] + quantity;
            revenue = revenue + quantity * prices[index];
        }
    }
    inFile.close();
}
