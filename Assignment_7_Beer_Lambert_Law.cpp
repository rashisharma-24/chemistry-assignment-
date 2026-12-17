#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double absorbance, molarAbsorptivity, pathLength;

    cout << "BEER-LAMBERT LAW CONCENTRATION CALCULATOR\n";
    cout << "Enter absorbance (A): ";
    cin >> absorbance;
    cout << "Enter molar absorptivity (epsilon): ";
    cin >> molarAbsorptivity;
    cout << "Enter path length (l, in cm): ";
    cin >> pathLength;

    if (absorbance < 0 || molarAbsorptivity <= 0 || pathLength <= 0) {
        cout << "Invalid input. Absorbance cannot be negative; epsilon and "
             << "path length must be positive.\n";
        return 0;
    }

    // Beer-Lambert law: A = epsilon * c * l, therefore c = A/(epsilon*l).
    double concentration = absorbance / (molarAbsorptivity * pathLength);

    cout << fixed << setprecision(6);
    cout << "\nConcentration = " << concentration << " mol/L\n";
    cout << "The result assumes molar absorptivity is in L mol^-1 cm^-1 "
         << "and path length is in cm.\n";

    return 0;
}
