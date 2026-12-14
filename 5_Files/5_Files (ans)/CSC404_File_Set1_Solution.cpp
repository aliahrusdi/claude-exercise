// CSC404 Programming II - Files
// Society Membership Records - ANSWER KEY

#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>
using namespace std;

const int MAX_MEMBERS = 10;
const double FULL_FEE = 50.00;

int loadMembers(string fileName, string ids[], string names[], double paid[], int maxSize);
double totalPaid(const double paid[], int count);
int countOutstanding(const double paid[], int count);
void writeReport(string fileName, const string ids[], const string names[], const double paid[], int count);
void displayFile(string fileName);

int main()
{
    cout << fixed << setprecision(2);

    cout << "PART A - Write and read a text file" << endl;
    // A1: Declare an ofstream, open notes.txt, write the three lines in the
    // handout, then close the file.
    ofstream noteFile;
    noteFile.open("notes.txt");
    noteFile << "CSC404 Society Notes" << endl;
    noteFile << "Meeting: Friday 3pm" << endl;
    noteFile << "Venue: Lab 2" << endl;
    noteFile.close();

    // A2: Declare an ifstream and open notes.txt. If it is open, read it line by
    // line with while (getline(...)) and display each line with its line number.
    // Close the file. If it is not open, display "File not found".
    ifstream readNotes;
    readNotes.open("notes.txt");
    if (readNotes.is_open())
    {
        string line;
        int lineNo = 1;
        while (getline(readNotes, line))
        {
            cout << lineNo << ": " << line << endl;
            lineNo++;
        }
        readNotes.close();
    }
    else
        cout << "File not found" << endl;

    // A3: Try to open missing.txt with an ifstream and display "File not found"
    // when is_open() is false.
    ifstream missing;
    missing.open("missing.txt");
    if (missing.is_open())
    {
        cout << "missing.txt opened" << endl;
        missing.close();
    }
    else
        cout << "missing.txt: File not found" << endl;

    cout << "\nPART B - Save new payments" << endl;
    int n;
    cout << "How many payments? ";
    cin >> n;
    cin.ignore();
    // B1: Open payments.txt for writing. For each payment read the member name with
    // getline(cin, name) and the amount with cin >> amount (re-prompt while the amount
    // is negative), then write one line: name,amount. Close the file.
    ofstream payFile;
    payFile.open("payments.txt");
    for (int i = 1; i <= n; i++)
    {
        string name;
        double amount;
        cout << "Payment " << i << " name: ";
        getline(cin, name);
        cout << "Payment " << i << " amount: ";
        cin >> amount;
        while (amount < 0)
        {
            cout << "Invalid. Enter 0 or more: ";
            cin >> amount;
        }
        cin.ignore();
        payFile << name << "," << amount << endl;
    }
    payFile.close();

    // B2: Open payments.txt for reading. Read each record with
    // while (getline(inFile, name, ',')), then inFile >> amount and inFile.ignore().
    // Display each record and the total of the amounts.
    ifstream payRead;
    payRead.open("payments.txt");
    if (payRead.is_open())
    {
        string name;
        double amount;
        double sum = 0;
        while (getline(payRead, name, ','))
        {
            payRead >> amount;
            payRead.ignore();
            cout << name << " paid RM" << amount << endl;
            sum = sum + amount;
        }
        payRead.close();
        cout << "Total new payments: RM" << sum << endl;
    }
    else
        cout << "File not found" << endl;

    cout << "\nPART C - Load the member file" << endl;
    string ids[MAX_MEMBERS];
    string names[MAX_MEMBERS];
    double paid[MAX_MEMBERS];
    int count = loadMembers("members.txt", ids, names, paid, MAX_MEMBERS);

    if (count == -1)
    {
        cout << "members.txt not found" << endl;
        return 0;
    }

    // C4: Display count, totalPaid(paid, count) and countOutstanding(paid, count).
    cout << "Members loaded     : " << count << endl;
    cout << "Total paid         : RM" << totalPaid(paid, count) << endl;
    cout << "Members who owe    : " << countOutstanding(paid, count) << endl;

    cout << "\nPART D - Outstanding report" << endl;
    // D2: Call writeReport("report.txt", ids, names, paid, count),
    // then call displayFile("report.txt").
    writeReport("report.txt", ids, names, paid, count);
    displayFile("report.txt");

    string target;
    cout << "\nEnter member ID: ";
    cin >> target;
    // D3: Search ids for target. Display "Member not found", or the name,
    // the amount paid and the amount still owed (FULL_FEE - paid).
    int found = -1;
    for (int i = 0; i < count; i++)
        if (ids[i] == target)
            found = i;
    if (found == -1)
        cout << "Member not found" << endl;
    else
        cout << names[found] << " paid RM" << paid[found] << ", owes RM" << FULL_FEE - paid[found] << endl;
    return 0;
}

void displayFile(string fileName)
{
    // Provided read-only helper. Do not change this function.
    ifstream inFile;
    inFile.open(fileName);
    if (inFile.is_open())
    {
        string line;
        while (getline(inFile, line))
            cout << line << endl;
        inFile.close();
    }
    else
        cout << fileName << " not found" << endl;
}

int loadMembers(string fileName, string ids[], string names[], double paid[], int maxSize)
{
    // C1: Open fileName. If it is not open, return -1.
    // Read each line "id,name,paid" into the three arrays:
    //   while (count < maxSize && getline(inFile, ids[count], ','))
    //   then getline(inFile, names[count], ','), inFile >> paid[count], inFile.ignore().
    // Close the file and return the number of records read.
    ifstream inFile;
    inFile.open(fileName);
    if (!inFile.is_open())
        return -1;
    int count = 0;
    while (count < maxSize && getline(inFile, ids[count], ','))
    {
        getline(inFile, names[count], ',');
        inFile >> paid[count];
        inFile.ignore();
        count++;
    }
    inFile.close();
    return count;
}

double totalPaid(const double paid[], int count)
{
    // C2: Return the sum of the first count elements.
    double sum = 0;
    for (int i = 0; i < count; i++)
        sum = sum + paid[i];
    return sum;
}

int countOutstanding(const double paid[], int count)
{
    // C3: Return how many members paid less than FULL_FEE.
    int owe = 0;
    for (int i = 0; i < count; i++)
        if (paid[i] < FULL_FEE)
            owe++;
    return owe;
}

void writeReport(string fileName, const string ids[], const string names[], const double paid[], int count)
{
    // D1: Open fileName for writing. Write a title line, then one line for every
    // member who paid less than FULL_FEE: id, name and amount owed. Finish with the
    // total amount owed. Close the file.
    ofstream outFile;
    outFile.open(fileName);
    outFile << fixed << setprecision(2);
    outFile << "OUTSTANDING FEES" << endl;
    double totalOwed = 0;
    for (int i = 0; i < count; i++)
    {
        if (paid[i] < FULL_FEE)
        {
            outFile << ids[i] << "  " << names[i] << "  owes RM" << FULL_FEE - paid[i] << endl;
            totalOwed = totalOwed + (FULL_FEE - paid[i]);
        }
    }
    outFile << "Total owed: RM" << totalOwed << endl;
    outFile.close();
}
