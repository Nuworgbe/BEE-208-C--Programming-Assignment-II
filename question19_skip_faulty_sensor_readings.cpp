#include <iostream>
using namespace std;

int main()
{
    double reading, total = 0, average;
    int validCount = 0;

    for (int i = 1; i <= 12; i++)
    {
        cout << "Enter sensor reading " << i << ": ";
        cin >> reading;

        if (reading == 999)
        {
            cout << "Faulty sensor reading skipped." << endl;
            continue;
        }

        total += reading;
        validCount++;
    }

    if (validCount > 0)
    {
        average = total / validCount;
        cout << "Number of valid readings = " << validCount << endl;
        cout << "Average of valid readings = " << average << endl;
    }
    else
    {
        cout << "No valid readings recorded." << endl;
    }

    return 0;
}