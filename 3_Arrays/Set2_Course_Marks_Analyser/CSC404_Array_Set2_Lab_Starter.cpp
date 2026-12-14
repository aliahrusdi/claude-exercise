// CSC404 Programming II - Arrays
// Lab duration: 105 minutes
// The starter compiles as supplied.
// The TODO function stubs return placeholder values; they are not finished solutions.

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int STUDENTS = 6;
const int ASSESS = 3;          // 0 = Test, 1 = Assignment, 2 = Final

double averageArray(const int list[], int size);
char gradeOf(double mark);
void assignGrades(const double totals[], char grades[], int size);
int countGrade(const char grades[], int size, char target);
double weightedTotal(const int data[][ASSESS], int student, const double weight[]);
double assessmentAverage(const int data[][ASSESS], int rows, int col);
int searchId(const string ids[], int size, string target);
void displayReport(const string ids[], const int data[][ASSESS], const double totals[],
                   const char grades[], int rows);

int main()
{
    cout << fixed << setprecision(2);

    cout << "PART A - One-dimensional array" << endl;
    int finalExam[STUDENTS] = {72, 45, 88, 60, 39, 95};
    // TODO A1: Display all final exam marks on one line.

    // TODO A2: Find and display the highest and lowest marks.

    // TODO A3: Count and display how many marks are 50 or more.

    int curved[STUDENTS];
    // TODO A4: Copy finalExam into curved one element at a time, adding 5 marks.
    // A curved mark must not exceed 100. Display curved on one line.

    cout << "\nPART B - Arrays as parameters" << endl;
    double sample[4] = {85.5, 64.9, 50.0, 39.99};
    char sampleGrade[4];
    // TODO B5: Display averageArray(finalExam, STUDENTS). Call assignGrades() for sample,
    // display each mark with its grade, then display countGrade(sampleGrade, 4, 'C').

    cout << "\nPART C - Two-dimensional array" << endl;
    string studentId[STUDENTS] = {"S101", "S102", "S103", "S104", "S105", "S106"};
    double weight[ASSESS] = {0.25, 0.25, 0.50};
    int marks[STUDENTS][ASSESS] = {
        {65, 80, 72},
        {40, 55, 45},
        {90, 85, 88},
        {58, 70, 60},
        {30, 42, 39},
        {92, 98, 95}
    };
    // TODO C4: Display weightedTotal(marks, 0, weight), assessmentAverage(marks, STUDENTS, 0)
    // and searchId(studentId, STUDENTS, "S104") and searchId(studentId, STUDENTS, "S999").

    cout << "\nPART D - Mark update and report" << endl;
    string target;
    cout << "Enter student ID to update: ";
    cin >> target;
    // TODO D1: Search for target. If not found display "Student not found".
    // Otherwise read the assessment number (1-3) and the new mark (0-100),
    // re-prompting while either is out of range, then store the new mark.

    double total[STUDENTS];
    char grade[STUDENTS];
    // TODO D2: Fill total[] with weightedTotal() for every student, call assignGrades(),
    // then call displayReport().

    // TODO D3: Display the class average of total[] and the ID of the top student.
    return 0;
}

void displayReport(const string ids[], const int data[][ASSESS], const double totals[],
                   const char grades[], int rows)
{
    // Provided read-only display helper. Do not change this function.
    cout << "\n" << left << setw(8) << "ID" << right << setw(6) << "Test" << setw(8) << "Assign"
         << setw(7) << "Final" << setw(9) << "Total" << setw(7) << "Grade" << endl;
    for (int i = 0; i < rows; i++)
    {
        cout << left << setw(8) << ids[i] << right << setw(6) << data[i][0] << setw(8) << data[i][1]
             << setw(7) << data[i][2] << setw(9) << fixed << setprecision(2) << totals[i]
             << setw(7) << grades[i] << endl;
    }
}

double averageArray(const int list[], int size)
{
    // TODO B1: Return the average of all elements as a double.
    return 0.0; // Replace this placeholder.
}

char gradeOf(double mark)
{
    // TODO B2: Return 'A' for 80 and above, 'B' for 65 and above, 'C' for 50 and above,
    // 'D' for 40 and above, otherwise 'F'.
    return 'F'; // Replace this placeholder.
}

void assignGrades(const double totals[], char grades[], int size)
{
    // TODO B3: Store gradeOf(totals[i]) in grades[i] for every element.
}

int countGrade(const char grades[], int size, char target)
{
    // TODO B4: Return how many elements of grades are equal to target.
    return 0; // Replace this placeholder.
}

double weightedTotal(const int data[][ASSESS], int student, const double weight[])
{
    // TODO C1: Return the sum of data[student][j] * weight[j] for every assessment j.
    return 0.0; // Replace this placeholder.
}

double assessmentAverage(const int data[][ASSESS], int rows, int col)
{
    // TODO C2: Return the average of column col over rows rows.
    return 0.0; // Replace this placeholder.
}

int searchId(const string ids[], int size, string target)
{
    // TODO C3: Linear search. Return the index of target, or -1 if not found.
    return -1; // Replace this placeholder.
}
