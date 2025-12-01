#include <iostream>

using namespace std;

int main() {
    double c1, c2, c3, c_eq;
    char choice;
    cout << "=== Equivalent Capacitance Calculator ===" << endl;
    cout << "Enter value for Capacitor 1 (uF): ";
    cin >> c1;
    cout << "Enter value for Capacitor 2 (uF): ";
    cin >> c2;
    cout << "Enter value for Capacitor 3 (uF): ";
    cin >> c3;
    cout << "\nChoose connection type:" << endl;
    cout << "Enter 'S' for Series" << endl;
    cout << "Enter 'P' for Parallel" << endl;
    cout << "Choice: ";
    cin >> choice;
    if (choice == 'P' || choice == 'p') {
        c_eq = c1 + c2 + c3;
        cout << "\n[Parallel Combination]" << endl;
        cout << "Equivalent Capacitance = " << c_eq << " uF" << endl;
    } 
    else if (choice == 'S' || choice == 's') {
        if (c1 == 0 || c2 == 0 || c3 == 0) {
            cout << "\nError: Capacitance cannot be zero for series calculation." << endl;
            return 1;
        }
        c_eq = 1.0 / ((1.0 / c1) + (1.0 / c2) + (1.0 / c3));
        cout << "\n[Series Combination]" << endl;
        cout << "Equivalent Capacitance = " << c_eq << " uF" << endl;
    } 
    else {
        cout << "\nInvalid choice! Please enter 'S' or 'P'." << endl;
    }
    return 0;
}
