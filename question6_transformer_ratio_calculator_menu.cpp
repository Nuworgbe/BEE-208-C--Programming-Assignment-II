#include <iostream>
using namespace std;

int main() {
    int choice;
    double Np, Ns, Vp, Vs, ratio;

    cout << "Transformer Ratio Calculator Menu" << endl;
    cout << "1. Calculate turns ratio" << endl;
    cout << "2. Calculate secondary voltage" << endl;
    cout << "3. Calculate primary voltage" << endl;
    cout << "Enter your choice (1-3): ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "Enter primary turns (Np): ";
            cin >> Np;
            cout << "Enter secondary turns (Ns): ";
            cin >> Ns;
            ratio = Np / Ns;
            cout << "Turns Ratio = " << ratio << endl;
            break;

        case 2:
            cout << "Enter primary voltage (Vp) in V: ";
            cin >> Vp;
            cout << "Enter primary turns (Np): ";
            cin >> Np;
            cout << "Enter secondary turns (Ns): ";
            cin >> Ns;
            Vs = Vp * Ns / Np;
            cout << "Secondary Voltage = " << Vs << " V" << endl;
            break;

        case 3:
            cout << "Enter secondary voltage (Vs) in V: ";
            cin >> Vs;
            cout << "Enter primary turns (Np): ";
            cin >> Np;
            cout << "Enter secondary turns (Ns): ";
            cin >> Ns;
            Vp = Vs * Np / Ns;
            cout << "Primary Voltage = " << Vp << " V" << endl;
            break;

        default:
            cout << "Invalid selection." << endl;
    }

    return 0;
}