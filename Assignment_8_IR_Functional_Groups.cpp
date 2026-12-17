#include <iostream>
using namespace std;

int main() {
    double peak;

    cout << "IR FUNCTIONAL GROUP IDENTIFICATION\n";
    cout << "Sample reference ranges:\n";
    cout << "1. C=O : around 1700 cm^-1\n";
    cout << "2. O-H : 3200-3600 cm^-1\n";
    cout << "3. C-H : 2850-3000 cm^-1\n";
    cout << "\nEnter observed IR peak (cm^-1): ";
    cin >> peak;

    if (peak <= 0) {
        cout << "Peak value must be positive.\n";
        return 0;
    }

    // The assignment gives C=O at 1700 cm^-1; +/- 50 is used as an
    // approximate classroom matching window, not a universal IR range.
    if (peak >= 1650 && peak <= 1750) {
        cout << "Probable functional group: C=O (carbonyl)\n";
    } else if (peak >= 3200 && peak <= 3600) {
        cout << "Probable functional group: O-H (hydroxyl)\n";
    } else if (peak >= 2850 && peak <= 3000) {
        cout << "Probable functional group: C-H\n";
    } else {
        cout << "No match found in the three reference ranges provided.\n";
    }

    cout << "\nNote: IR ranges can vary with molecular structure and bonding "
         << "environment. This simple program identifies only the groups "
         << "listed in the assignment.\n";
    return 0;
}
