#include <iostream>
using namespace std;

int main() {
    int choice;

    cout << "Fuse Rating Menu" << endl;
    cout << "1. 5 A Fuse" << endl;
    cout << "2. 10 A Fuse" << endl;
    cout << "3. 13 A Fuse" << endl;
    cout << "4. 20 A Fuse" << endl;
    cout << "5. 32 A Fuse" << endl;
    cout << "Enter your choice (1-5): ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "5 A Fuse - suitable for small lighting circuits and low-power appliances." << endl;
            break;
        case 2:
            cout << "10 A Fuse - suitable for lighting circuits and small power outlets." << endl;
            break;
        case 3:
            cout << "13 A Fuse - suitable for standard socket outlets (plug-top fuse)." << endl;
            break;
        case 4:
            cout << "20 A Fuse - suitable for cookers and water heaters." << endl;
            break;
        case 5:
            cout << "32 A Fuse - suitable for ring main circuits and high-power appliances." << endl;
            break;
        default:
            cout << "Invalid selection." << endl;
    }

    return 0;
}