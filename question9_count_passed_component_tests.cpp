#include <iostream>
using namespace std;

int main() {
    int result;
    int passCount = 0;
    int failCount = 0;

    for (int i = 1; i <= 15; i++) {
        cout << "Enter result for component " << i << " (1=Pass, 0=Fail): ";
        cin >> result;

        if (result == 1) {
            passCount++;
        }
        else {
            failCount++;
        }
    }

    cout << "Number of components passed = " << passCount << endl;
    cout << "Number of components failed = " << failCount << endl;

    return 0;
}
