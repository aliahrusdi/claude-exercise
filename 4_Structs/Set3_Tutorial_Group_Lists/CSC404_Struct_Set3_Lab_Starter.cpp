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
    string code;
    int studentNo[MAX_SIZE];
    int length;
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
    Group demo;
    demo = {"T00", {101, 102}, 2};
    cout << "demo.length : " << demo.length << endl;
    cout << "demo list   : ";
    for (int i = 0; i < demo.length; i++)
    {
        cout << demo.studentNo[i] << " "; 
    }
    cout << endl;

    // TODO A3: Declare backup, copy demo to backup, then set demo.studentNo[0] to 999.
    // Display demo.studentNo[0] and backup.studentNo[0].
    Group backup;
    backup = demo;
    demo.studentNo[0] = 999;
    cout << "demo.studentNo[0]   : " << demo.studentNo[0] << endl;
    cout << "backup.studentNo[0] : " << backup.studentNo[0] << endl;

    // TODO A4: Compare the code members and display an appropriate message.
    if (demo.code == backup.code)
    {
        cout << "Same group code" << endl;
    }
    
    else
    {
        cout << "Different group code" << endl;
    }
    
    // Explain why one assignment can copy a whole array when it is inside a struct, 
    // although array1 = array2 is not allowed for plain arrays.
    // When we assign one struct to another, C++ copies every member automatically,
    // including each element of an array member.
    // For plain arrays, C++ does not support the = operator between arrays,
    // so array1 = array2 gives an error and we must copy each element using a loop.

    Group groups[GROUP_COUNT] = {
        {"T01", {1001, 1004, 1007}, 3},
        {"T02", {1002, 1005, 1008, 1010, 1011, 1012}, 6},
        {"T03", {1003, 1006}, 2}
    };

    // 1. identify the value of groups[1].studentNo[2]
    // groups[1].studentNo[2] = 1008

    // 2. explain the difference between groups, groups[1] and groups[1].studentNo in one sentence each
    // groups
    // The whole array of structs, which stores all the Group records (T01, T02 and T03).

    // groups[1]
    // One Group struct, which is the second element in the array (T02).

    // group[1].studentNo
    // The integer array inside groups[1], which stores the student numbers of T02.

    cout << "\nPART B - Initial group lists" << endl;
    // TODO B1: Call displayGroup for each group. Display the total number of students
    // (sum of the length members) and the code of the largest group.
    int totalNumStudent = 0;
    int largest = 0;
    for (int i = 0; i < GROUP_COUNT; i++)
    {
        displayGroup(groups[i]);
        totalNumStudent = totalNumStudent + groups[i].length;

        if (groups[i].length > groups[largest].length)
        {
            largest = i;
        }
    }
    cout << "Total students : " << totalNumStudent << endl;
    cout << "Largest group  : " << groups[largest].code << endl;

    // TODO B2: Use an outer loop for groups and an inner loop for studentNo to find
    // student 1008. Display the group code and the position (index + 1).
    for (int i = 0; i < GROUP_COUNT; i++)
    {
        // length as size to studentNo
        for (int j = 0; j < groups[i].length; j++)
        {
            if (groups[i].studentNo[j] == 1008)
            {
                cout << "1008 is in " << groups[i].code << " at position " << j+1;
            }
            
        }
        
    }
    cout << endl;
    
    // Explain what could go wrong in T03 if the inner loop used MAX_SIZE as its limit
    // the array will be out of bounds

    // PART C: Replace the inner loop with seqSearch(groups[g], 1008).
    // Explain which function changes the caller's record, which returns a new record value
    // T03 has only 2 students, so the loop would also read the unused elements.
    // These contain 0 or old values, which would be wrongly treated as student numbers.

    // why removeStudent() shifts elements instead of setting the removed element to 0.
    // a. addStudent() changes the caller's record because list is passed by reference (&).
    // removeStudent() returns a new record value because list is passed by value (a copy),
    // so the original only changes if we assign the result back to it.

    // b. Shifting keeps all valid students together from index 0 to length - 1.
    // Setting it to 0 would leave a gap, and 0 would be treated as a student number.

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
    for (int i = 0; i < GROUP_COUNT; i++)
    {
        if (groups[i].code == fromCode)
        {
            from = i;
        }

        if (groups[i].code == toCode)
        {
            to = i;
        }
    }
    

    if (from == -1 || to == -1)
    {
        cout << "Group not found" << endl;
    }
    else
    {
        // TODO D2: Create proposed using removeStudent(groups[from], id).
        Group proposed;
        proposed = removeStudent(groups[from], id);

        // If proposed.length equals groups[from].length, display "Student not in source group".
        // Otherwise call addStudent(groups[to], id, added). If added is false, display
        // "Destination full or duplicate" and do NOT commit. If added is true, display
        // the proposed source list, then commit with groups[from] = proposed;
        bool a;
        if (proposed.length == groups[from].length)
        {
            cout << "Student not in source group" << endl;
        }
        
        else
        {
            addStudent(groups[to], id, a);
            if (a == false)
            {
                cout << "Destination full or duplicate" << endl;
            }
            
            else
            {
                cout << "Proposed : " << endl;
                displayGroup(proposed);
                groups[from] = proposed;
            }
        }
    }
    cout << endl;

    // TODO D3: Display all groups again and the total number of students.
    int totalStudent = 0;
    cout << "Updated : " << endl;
    for (int i = 0; i < GROUP_COUNT; i++)
    {
        displayGroup(groups[i]);
        totalStudent = totalStudent + groups[i].length;
    }
    cout << "Total Student : " << totalStudent << endl;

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
    for (int i = 0; i < list.length; i++)
    {
        if (list.studentNo[i] == searchItem)
        {
            return i; // Replace this placeholder.
        }
        
    }
    return -1; // Replace this placeholder.
}

bool isFull(Group list)
{
    // TODO C2: Return true if the length member equals MAX_SIZE.
    if (list.length == MAX_SIZE)
    {
        return true; // Replace this placeholder.
    }
    return false; // Replace this placeholder.
}

void addStudent(Group &list, int id, bool &added)
{
    // TODO C3: If the list is not full and id is not already in it, store id at
    // position list.length, increase list.length by 1 and set added to true.
    // Otherwise change nothing.
    if (!isFull(list) && seqSearch(list, id) == -1)
    {
        list.studentNo[list.length] = id;
        list.length = list.length + 1;
        added = true;
    }
}

Group removeStudent(Group list, int id)
{
    // TODO C4: Find id in this local copy. If found, shift every later element one
    // place to the left and decrease length by 1. Return the list.
    if (seqSearch(list, id) != -1)
    {
        // nak padam array 3, nanti 4 5 6 akan dibawak ke depan
        for (int i = seqSearch(list, id); i < list.length; i++)
        {
            list.studentNo[i] = list.studentNo[i+1];
        }
        list.length = list.length - 1;
    }
    return list;
}
