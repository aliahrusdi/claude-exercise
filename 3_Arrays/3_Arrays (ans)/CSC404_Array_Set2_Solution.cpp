// CSC404 Programming II - Arrays
// Course Marks Analyser - ANSWER KEY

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
    // A1: Display all final exam marks on one line.
    cout << "Final marks : ";
    for (int i = 0; i < STUDENTS; i++)
        cout << finalExam[i] << " ";
    cout << endl;

    // A2: Find and display the highest and lowest marks.
    int highest = finalExam[0];
    int lowest = finalExam[0];
    for (int i = 1; i < STUDENTS; i++)
    {
        if (finalExam[i] > highest)
            highest = finalExam[i];
        if (finalExam[i] < lowest)
            lowest = finalExam[i];
    }
    cout << "Highest : " << highest << endl;
    cout << "Lowest  : " << lowest << endl;

    // A3: Count and display how many marks are 50 or more.
    int passCount = 0;
    for (int i = 0; i < STUDENTS; i++)
        if (finalExam[i] >= 50)
            passCount++;
    cout << "Passed  : " << passCount << endl;

    int curved[STUDENTS];
    // A4: Copy finalExam into curved one element at a time, adding 5 marks.
    // A curved mark must not exceed 100. Display curved on one line.
    cout << "Curved  : ";
    for (int i = 0; i < STUDENTS; i++)
    {
        curved[i] = finalExam[i] + 5;
        if (curved[i] > 100)
            curved[i] = 100;
        cout << curved[i] << " ";
    }
    cout << endl;

    cout << "\nPART B - Arrays as parameters" << endl;
    double sample[4] = {85.5, 64.9, 50.0, 39.99};
    char sampleGrade[4];
    // B5: Display averageArray(finalExam, STUDENTS). Call assignGrades() for sample,
    // display each mark with its grade, then display countGrade(sampleGrade, 4, 'C').
    cout << "Average final : " << averageArray(finalExam, STUDENTS) << endl;
    assignGrades(sample, sampleGrade, 4);
    for (int i = 0; i < 4; i++)
        cout << sample[i] << " -> " << sampleGrade[i] << endl;
    cout << "Number of C   : " << countGrade(sampleGrade, 4, 'C') << endl;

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
    // C4: Display weightedTotal(marks, 0, weight), assessmentAverage(marks, STUDENTS, 0)
    // and searchId(studentId, STUDENTS, "S104") and searchId(studentId, STUDENTS, "S999").
    cout << "S101 weighted total : " << weightedTotal(marks, 0, weight) << endl;
    cout << "Test average        : " << assessmentAverage(marks, STUDENTS, 0) << endl;
    cout << "Index of S104       : " << searchId(studentId, STUDENTS, "S104") << endl;
    cout << "Index of S999       : " << searchId(studentId, STUDENTS, "S999") << endl;

    cout << "\nPART D - Mark update and report" << endl;
    string target;
    cout << "Enter student ID to update: ";
    cin >> target;
    // D1: Search for target. If not found display "Student not found".
    // Otherwise read the assessment number (1-3) and the new mark (0-100),
    // re-prompting while either is out of range, then store the new mark.
    int row = searchId(studentId, STUDENTS, target);
    if (row == -1)
    {
        cout << "Student not found" << endl;
    }
    else
    {
        int assessNo, newMark;
        cout << "Enter assessment number (1-3): ";
        cin >> assessNo;
        while (assessNo < 1 || assessNo > ASSESS)
        {
            cout << "Invalid. Enter 1 to 3: ";
            cin >> assessNo;
        }
        cout << "Enter new mark (0-100): ";
        cin >> newMark;
        while (newMark < 0 || newMark > 100)
        {
            cout << "Invalid. Enter 0 to 100: ";
            cin >> newMark;
        }
        marks[row][assessNo - 1] = newMark;
    }

    double total[STUDENTS];
    char grade[STUDENTS];
    // D2: Fill total[] with weightedTotal() for every student, call assignGrades(),
    // then call displayReport().
    for (int i = 0; i < STUDENTS; i++)
        total[i] = weightedTotal(marks, i, weight);
    assignGrades(total, grade, STUDENTS);
    displayReport(studentId, marks, total, grade, STUDENTS);

    // D3: Display the class average of total[] and the ID of the top student.
    double sum = 0;
    int top = 0;
    for (int i = 0; i < STUDENTS; i++)
    {
        sum = sum + total[i];
        if (total[i] > total[top])
            top = i;
    }
    cout << "Class average : " << sum / STUDENTS << endl;
    cout << "Top student   : " << studentId[top] << endl;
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
    // B1: Return the average of all elements as a double.
    int sum = 0;
    for (int i = 0; i < size; i++)
        sum = sum + list[i];
    return (double)sum / size;
}

char gradeOf(double mark)
{
    // B2: Return 'A' for 80 and above, 'B' for 65 and above, 'C' for 50 and above,
    // 'D' for 40 and above, otherwise 'F'.
    if (mark >= 80)
        return 'A';
    else if (mark >= 65)
        return 'B';
    else if (mark >= 50)
        return 'C';
    else if (mark >= 40)
        return 'D';
    else
        return 'F';
}

void assignGrades(const double totals[], char grades[], int size)
{
    // B3: Store gradeOf(totals[i]) in grades[i] for every element.
    for (int i = 0; i < size; i++)
        grades[i] = gradeOf(totals[i]);
}

int countGrade(const char grades[], int size, char target)
{
    // B4: Return how many elements of grades are equal to target.
    int count = 0;
    for (int i = 0; i < size; i++)
        if (grades[i] == target)
            count++;
    return count;
}

double weightedTotal(const int data[][ASSESS], int student, const double weight[])
{
    // C1: Return the sum of data[student][j] * weight[j] for every assessment j.
    double sum = 0;
    for (int j = 0; j < ASSESS; j++)
        sum = sum + data[student][j] * weight[j];
    return sum;
}

double assessmentAverage(const int data[][ASSESS], int rows, int col)
{
    // C2: Return the average of column col over rows rows.
    int sum = 0;
    for (int i = 0; i < rows; i++)
        sum = sum + data[i][col];
    return (double)sum / rows;
}

int searchId(const string ids[], int size, string target)
{
    // C3: Linear search. Return the index of target, or -1 if not found.
    for (int i = 0; i < size; i++)
        if (ids[i] == target)
            return i;
    return -1;
}
