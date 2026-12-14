// CSC404 Programming II - Files
// Lab duration: 105 minutes
// The starter compiles as supplied. Keep members.txt in the same folder as this .cpp file.
// The TODO function stubs return placeholder values; they are not finished solutions.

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
    // TODO A1: Declare an ofstream, open notes.txt, write the three lines in the
    // handout, then close the file.

    // TODO A2: Declare an ifstream and open notes.txt. If it is open, read it line by
    // line with while (getline(...)) and display each line with its line number.
    // Close the file. If it is not open, display "File not found".

    // TODO A3: Try to open missing.txt with an ifstream and display "File not found"
    // when is_open() is false.

    cout << "\nPART B - Save new payments" << endl;
    int n;
    cout << "How many payments? ";
    cin >> n;
    cin.ignore();
    // TODO B1: Open payments.txt for writing. For each payment read the member name with
    // getline(cin, name) and the amount with cin >> amount (re-prompt while the amount
    // is negative), then write one line: name,amount. Close the file.

    // TODO B2: Open payments.txt for reading. Read each record with
    // while (getline(inFile, name, ',')), then inFile >> amount and inFile.ignore().
    // Display each record and the total of the amounts.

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

    // TODO C4: Display count, totalPaid(paid, count) and countOutstanding(paid, count).

    cout << "\nPART D - Outstanding report" << endl;
    // TODO D2: Call writeReport("report.txt", ids, names, paid, count),
    // then call displayFile("report.txt").

    string target;
    cout << "\nEnter member ID: ";
    cin >> target;
    // TODO D3: Search ids for target. Display "Member not found", or the name,
    // the amount paid and the amount still owed (FULL_FEE - paid).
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
    // TODO C1: Open fileName. If it is not open, return -1.
    // Read each line "id,name,paid" into the three arrays:
    //   while (count < maxSize && getline(inFile, ids[count], ','))
    //   then getline(inFile, names[count], ','), inFile >> paid[count], inFile.ignore().
    // Close the file and return the number of records read.
    return 0; // Replace this placeholder.
}

double totalPaid(const double paid[], int count)
{
    // TODO C2: Return the sum of the first count elements.
    return 0.0; // Replace this placeholder.
}

int countOutstanding(const double paid[], int count)
{
    // TODO C3: Return how many members paid less than FULL_FEE.
    return 0; // Replace this placeholder.
}

void writeReport(string fileName, const string ids[], const string names[], const double paid[], int count)
{
    // TODO D1: Open fileName for writing. Write a title line, then one line for every
    // member who paid less than FULL_FEE: id, name and amount owed. Finish with the
    // total amount owed. Close the file.
}
