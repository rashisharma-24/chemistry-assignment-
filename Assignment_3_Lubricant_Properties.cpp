#include <iostream>
#include <iomanip>
#include <cmath>
#include <string>
using namespace std;

// ASTM D2270 reference values L and H are obtained from the appropriate table.
// This function calculates VI for values up to and above 100.
double calculateVI(double U, double Y, double L, double H) {
    if (U <= 0 || Y <= 0 || L <= 0 || H <= 0 || H == L) return -1;

    // U >= H uses the VI <= 100 relationship.
    if (U >= H) {
        return ((L - U) / (L - H)) * 100.0;
    }

    // For VI > 100, Y is the measured viscosity at 100 C.
    double N = (log10(H) - log10(U)) / log10(Y);
    if (!isfinite(N)) return -1;
    return ((pow(10.0, N) - 1.0) / 0.00715) + 100.0;
}

int main() {
    double v40, v100, flashPoint, firePoint, cloudPoint, pourPoint;
    double L, H;

    cout << "LUBRICANT PROPERTY CALCULATOR\n";
    cout << "Kinematic viscosity at 40 C (cSt): ";
    cin >> v40;
    cout << "Kinematic viscosity at 100 C (cSt): ";
    cin >> v100;

    if (v40 <= 0 || v100 <= 0) {
        cout << "Viscosity values must be positive.\n";
        return 0;
    }

    cout << "Enter ASTM table value L for this 100 C viscosity: ";
    cin >> L;
    cout << "Enter ASTM table value H for this 100 C viscosity: ";
    cin >> H;

    if (L <= 0 || H <= 0 || L == H) {
        cout << "Invalid L/H reference values.\n";
        return 0;
    }

    double ratio = v40 / v100;
    double VI = calculateVI(v40, v100, L, H);

    cout << fixed << setprecision(2);
    cout << "\nViscosity ratio (v40/v100) = " << ratio << "\n";
    if (VI >= 0)
        cout << "Approximate viscosity index (VI) = " << VI << "\n";
    else
        cout << "VI could not be calculated from the supplied values.\n";

    cout << "\nFlash point (C): ";
    cin >> flashPoint;
    cout << "Fire point (C): ";
    cin >> firePoint;
    if (firePoint > flashPoint)
        cout << "Check: Fire point is higher than flash point.\n";
    else
        cout << "Check: Fire point is not higher; recheck the entered values.\n";

    cout << "Cloud point (C): ";
    cin >> cloudPoint;
    cout << "Pour point (C): ";
    cin >> pourPoint;
    cout << "Cloud point = " << cloudPoint << " C\n";
    cout << "Pour point = " << pourPoint << " C\n";

    cout << "\nCOMPARISON OF TWO LUBRICANTS BY VI\n";
    double vi1, vi2;
    cout << "Enter VI of lubricant 1: ";
    cin >> vi1;
    cout << "Enter VI of lubricant 2: ";
    cin >> vi2;

    if (vi1 > vi2)
        cout << "Lubricant 1 has the higher viscosity index.\n";
    else if (vi2 > vi1)
        cout << "Lubricant 2 has the higher viscosity index.\n";
    else
        cout << "Both lubricants have equal viscosity index.\n";

    return 0;
}
