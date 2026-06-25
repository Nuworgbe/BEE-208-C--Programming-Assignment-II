#include <iostream>
using namespace std;

int main()
{
    double powerRating;
    double totalLoad = 0;

    for (int i = 1; i <= 20; i++)
    {
        cout << "Enter power rating of appliance " << i << " (W): ";
        cin >> powerRating;

        totalLoad += powerRating;

        if (totalLoad > 5000)
        {
            cout << "Maximum load exceeded. Stop adding appliances." << endl;
            break;
        }
    }

    cout << "Final total load = " << totalLoad << " W" << endl;

    return 0;
}