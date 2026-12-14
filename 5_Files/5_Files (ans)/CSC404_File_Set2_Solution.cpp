// CSC404 Programming II - Files
// Campus Temperature Sensors - ANSWER KEY

#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>
using namespace std;

const int READINGS = 5;
const int MAX_SENSORS = 10;

struct Sensor
{
    // A1: Declare all four members in the order in the handout.
    string id;
    string location;
    double reading[READINGS];
    double average;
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
    // A2: Declare and initialise demo using the handout data. Write it to demo.txt
    // as one line: id,location,r1,r2,r3,r4,r5 and close the file.
    Sensor demo = {"S00", "Demo Room", {20.0, 21.0, 22.0, 23.0, 24.0}, 0.00};
    ofstream demoOut;
    demoOut.open("demo.txt");
    demoOut << demo.id << "," << demo.location;
    for (int j = 0; j < READINGS; j++)
        demoOut << "," << demo.reading[j];
    demoOut << endl;
    demoOut.close();

    // A3: Open demo.txt, read the line back into a second Sensor named copy using
    // getline(..., ',') for id and location, then >> and ignore() for each reading.
    // Display copy.location and copy.reading[4], then compare the id members.
    Sensor copy;
    ifstream demoIn;
    demoIn.open("demo.txt");
    if (demoIn.is_open())
    {
        getline(demoIn, copy.id, ',');
        getline(demoIn, copy.location, ',');
        for (int j = 0; j < READINGS; j++)
        {
            demoIn >> copy.reading[j];
            demoIn.ignore();
        }
        demoIn.close();
        cout << "copy.location   : " << copy.location << endl;
        cout << "copy.reading[4] : " << copy.reading[4] << endl;
        if (copy.id == demo.id)
            cout << "Same sensor ID" << endl;
    }
    else
        cout << "demo.txt not found" << endl;

    cout << "\nPART B - Load readings.txt" << endl;
    Sensor sensors[MAX_SENSORS];
    int count = 0;
    // B1: Open readings.txt. If it is not open, display "readings.txt not found"
    // and end the program with return 0. Otherwise read every line into sensors[count]
    // with while (count < MAX_SENSORS && getline(inFile, sensors[count].id, ',')).
    // PART C: Replace this block with count = loadSensors("readings.txt", sensors, MAX_SENSORS);
    count = loadSensors("readings.txt", sensors, MAX_SENSORS);
    if (count == -1)
    {
        cout << "readings.txt not found" << endl;
        return 0;
    }
    // B2: Calculate each sensor's average, call displaySensor for each record and
    // display the number of sensors loaded.
    for (int i = 0; i < count; i++)
    {
        refreshAverage(sensors[i]);
        displaySensor(sensors[i]);
    }
    cout << "Sensors loaded : " << count << endl;
    // C5: Display countAbove(sensors[3], 31.0) as a quick check.
    cout << "S04 readings above 31.0 : " << countAbove(sensors[3], 31.0) << endl;

    cout << "\nPART D - Alert summary" << endl;
    double limit;
    cout << "Enter alert limit (15 to 45): ";
    cin >> limit;
    // D1: Re-prompt while limit is below 15 or above 45.
    while (limit < 15 || limit > 45)
    {
        cout << "Invalid. Enter 15 to 45: ";
        cin >> limit;
    }

    // D2: Write summary.txt: one line per sensor with id, location, average,
    // the number of readings above limit and ALERT (average above limit) or OK.
    // Finish with the ID of the sensor with the highest average. Close the file.
    ofstream outFile;
    outFile.open("summary.txt");
    outFile << fixed << setprecision(2);
    int hottest = 0;
    for (int i = 0; i < count; i++)
    {
        outFile << sensors[i].id << "  " << sensors[i].location << "  " << sensors[i].average
                << "  above: " << countAbove(sensors[i], limit) << "  ";
        if (sensors[i].average > limit)
            outFile << "ALERT" << endl;
        else
            outFile << "OK" << endl;
        if (sensors[i].average > sensors[hottest].average)
            hottest = i;
    }
    outFile << "Highest average: " << sensors[hottest].id << endl;
    outFile.close();

    // D3: Open summary.txt and display it line by line with while (getline(...)).
    ifstream summary;
    summary.open("summary.txt");
    if (summary.is_open())
    {
        string line;
        while (getline(summary, line))
            cout << line << endl;
        summary.close();
    }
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
    // C1: Return the average of the READINGS elements of s.reading.
    double sum = 0;
    for (int j = 0; j < READINGS; j++)
        sum = sum + s.reading[j];
    return sum / READINGS;
}

int countAbove(Sensor s, double limit)
{
    // C2: Return how many readings of s are greater than limit.
    int above = 0;
    for (int j = 0; j < READINGS; j++)
        if (s.reading[j] > limit)
            above++;
    return above;
}

void refreshAverage(Sensor &s)
{
    // C3: Update s.average by calling averageReading(s).
    s.average = averageReading(s);
}

int loadSensors(string fileName, Sensor list[], int maxSize)
{
    // C4: Move the B1 file-reading code here. Return -1 if the file is not open,
    // otherwise return the number of records read.
    ifstream inFile;
    inFile.open(fileName);
    if (!inFile.is_open())
        return -1;
    int count = 0;
    while (count < maxSize && getline(inFile, list[count].id, ','))
    {
        getline(inFile, list[count].location, ',');
        for (int j = 0; j < READINGS; j++)
        {
            inFile >> list[count].reading[j];
            inFile.ignore();
        }
        count++;
    }
    inFile.close();
    return count;
}
