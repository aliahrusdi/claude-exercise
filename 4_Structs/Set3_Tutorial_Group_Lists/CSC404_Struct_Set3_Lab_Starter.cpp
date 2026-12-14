// CSC404 Programming II - Records (struct)
// Lab duration: 105 minutes
// First build: complete Task A1 before compiling.
// Remaining TODO function stubs compile after A1 but are not finished solutions.

#include <iostream>
#include <string>
using namespace std;

const int MAX_SIZE = 6;
const int GROUP_COUNT = 3;

struct Group
{
    // TODO A1: Declare all three members in the order in the handout.
};

int seqSearch(const Group &list, int searchItem);
bool isFull(Group list);
void addStudent(Group &list, int id, bool &added);
Group removeStudent(Group list, int id);
void displayGroup(const Group &g);

int main()
{
    cout << "PART A - Record basics" << endl;
    // TODO A2: Declare and initialise demo using the handout data, then display
    // demo.length and the first demo.length elements of demo.studentNo.
    // TODO A3: Declare backup, copy demo to backup, then set demo.studentNo[0] to 999.
    // Display demo.studentNo[0] and backup.studentNo[0].
    // TODO A4: Compare the code members and display an appropriate message.

    Group groups[GROUP_COUNT] = {
        {"T01", {1001, 1004, 1007}, 3},
        {"T02", {1002, 1005, 1008, 1010, 1011, 1012}, 6},
        {"T03", {1003, 1006}, 2}
    };

    cout << "\nPART B - Initial group lists" << endl;
    // TODO B1: Call displayGroup for each group. Display the total number of students
    // (sum of the length members) and the code of the largest group.
    // TODO B2: Use an outer loop for groups and an inner loop for studentNo to find
    // student 1008. Display the group code and the position (index + 1).
    // PART C: Replace the inner loop with seqSearch(groups[g], 1008).

    cout << "\nPART D - Move a student" << endl;
    int id;
    string fromCode, toCode;
    cout << "Enter student number: ";
    cin >> id;
    cout << "Enter source and destination group codes: ";
    cin >> fromCode >> toCode;
    int from = -1;
    int to = -1;

    // TODO D1: Sequentially search groups by code to set from and to.

    if (from == -1 || to == -1)
    {
        cout << "Group not found" << endl;
    }
    else
    {
        // TODO D2: Create proposed using removeStudent(groups[from], id).
        // If proposed.length equals groups[from].length, display "Student not in source group".
        // Otherwise call addStudent(groups[to], id, added). If added is false, display
        // "Destination full or duplicate" and do NOT commit. If added is true, display
        // the proposed source list, then commit with groups[from] = proposed;
    }

    // TODO D3: Display all groups again and the total number of students.
    return 0;
}

void displayGroup(const Group &g)
{
    // Provided read-only display helper. Do not change this function.
    cout << g.code << " (" << g.length << "): ";
    for (int i = 0; i < g.length; i++)
        cout << g.studentNo[i] << " ";
    if (g.length == MAX_SIZE)
        cout << "[FULL]";
    cout << endl;
}

int seqSearch(const Group &list, int searchItem)
{
    // TODO C1: Sequential search of list.studentNo over list.length elements.
    // Return the index of searchItem, or -1 if it is not found.
    return -1; // Replace this placeholder.
}

bool isFull(Group list)
{
    // TODO C2: Return true if the length member equals MAX_SIZE.
    return false; // Replace this placeholder.
}

void addStudent(Group &list, int id, bool &added)
{
    // TODO C3: If the list is not full and id is not already in it, store id at
    // position list.length, increase list.length by 1 and set added to true.
    // Otherwise change nothing.
}

Group removeStudent(Group list, int id)
{
    // TODO C4: Find id in this local copy. If found, shift every later element one
    // place to the left and decrease length by 1. Return the list.
    return list;
}
