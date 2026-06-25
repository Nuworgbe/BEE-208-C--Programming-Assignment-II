#include <iostream>
using namespace std;

int main()
{
    double power, time, energy;
    double totalEnergy = 0;

    for (int i = 1; i <= 8; i++)
    {
        cout << "Enter power rating of appliance " << i << " (W): ";
        cin >> power;
        cout << "Enter usage time of appliance " << i << " (hours): ";
        cin >> time;

        energy = power * time;
        totalEnergy += energy;
    }

    cout << "Total energy consumed by all appliances = " << totalEnergy << " Wh" << endl;

    return 0;
}