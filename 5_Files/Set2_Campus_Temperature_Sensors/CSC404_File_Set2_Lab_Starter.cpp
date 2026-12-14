// CSC404 Programming II - Files
// Lab duration: 105 minutes
// First build: complete Task A1 before compiling. Keep readings.txt in the same folder.
// Remaining TODO function stubs compile after A1 but are not finished solutions.

#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>
using namespace std;

const int READINGS = 5;
const int MAX_SENSORS = 10;

struct Sensor
{
    // TODO A1: Declare all four members in the order in the handout.
};

double averageReading(const Sensor &s);
int countAbove(Sensor s, double limit);
void refreshAverage(Sensor &s);
int loadSensors(string fileName, Sensor list[], int maxSize);
void displaySensor(const Sensor &s);

int main()
{
    cout << fixed << setprecision(2);

    cout << "PART A - One record to and from a file" << endl;
    // TODO A2: Declare and initialise demo using the handout data. Write it to demo.txt
    // as one line: id,location,r1,r2,r3,r4,r5 and close the file.

    // TODO A3: Open demo.txt, read the line back into a second Sensor named copy using
    // getline(..., ',') for id and location, then >> and ignore() for each reading.
    // Display copy.location and copy.reading[4], then compare the id members.

    cout << "\nPART B - Load readings.txt" << endl;
    Sensor sensors[MAX_SENSORS];
    int count = 0;
    // TODO B1: Open readings.txt. If it is not open, display "readings.txt not found"
    // and end the program with return 0. Otherwise read every line into sensors[count]
    // with while (count < MAX_SENSORS && getline(inFile, sensors[count].id, ',')).
    // PART C: Replace this block with count = loadSensors("readings.txt", sensors, MAX_SENSORS);
    // TODO B2: Calculate each sensor's average, call displaySensor for each record and
    // display the number of sensors loaded.
    // TODO C5: Display countAbove(sensors[3], 31.0) as a quick check.

    cout << "\nPART D - Alert summary" << endl;
    double limit;
    cout << "Enter alert limit (15 to 45): ";
    cin >> limit;
    // TODO D1: Re-prompt while limit is below 15 or above 45.

    // TODO D2: Write summary.txt: one line per sensor with id, location, average,
    // the number of readings above limit and ALERT (average above limit) or OK.
    // Finish with the ID of the sensor with the highest average. Close the file.

    // TODO D3: Open summary.txt and display it line by line with while (getline(...)).
    return 0;
}

void displaySensor(const Sensor &s)
{
    // Provided read-only display helper. Do not change this function.
    cout << left << setw(5) << s.id << setw(14) << s.location << right;
    for (int j = 0; j < READINGS; j++)
        cout << setw(6) << fixed << setprecision(1) << s.reading[j];
    cout << "   avg " << fixed << setprecision(2) << s.average << endl;
}

double averageReading(const Sensor &s)
{
    // TODO C1: Return the average of the READINGS elements of s.reading.
    return 0.0; // Replace this placeholder.
}

int countAbove(Sensor s, double limit)
{
    // TODO C2: Return how many readings of s are greater than limit.
    return 0; // Replace this placeholder.
}

void refreshAverage(Sensor &s)
{
    // TODO C3: Update s.average by calling averageReading(s).
}

int loadSensors(string fileName, Sensor list[], int maxSize)
{
    // TODO C4: Move the B1 file-reading code here. Return -1 if the file is not open,
    // otherwise return the number of records read.
    return 0; // Replace this placeholder.
}
