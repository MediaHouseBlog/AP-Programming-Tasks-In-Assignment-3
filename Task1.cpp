#include <iostream>
#include <cmath>

using namespace std;

int main() {
    double E, A, thetaDegrees, thetaRadians, flux;
    const double PI = 3.14159265358979323846;
    cout << "=== Electric Flux Calculator ===" << endl;
    cout << "Enter the magnitude of the Electric Field (E) [N/C]: ";
    cin >> E;
    cout << "Enter the surface Area (A) [m^2]: ";
    cin >> A;
    cout << "Enter the angle between E and Area vector (theta) [degrees]: ";
    cin >> thetaDegrees;
    thetaRadians = thetaDegrees * (PI / 180.0);
    flux = E * A * cos(thetaRadians);
    cout << "--------------------------------" << endl;
    cout << "The Electric Flux is: " << flux << " N*m^2/C" << endl;
    return 0;
}
