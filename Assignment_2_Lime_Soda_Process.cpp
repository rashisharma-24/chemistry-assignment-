#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double volume;
    double caBicarbonate, mgBicarbonate;
    double permanentCalcium, permanentMagnesium;
    double co2, acidity;
    double limeAsCaCO3, sodaAsCaCO3;
    double limeMgPerL, sodaMgPerL;
    double limeGrams, sodaGrams;

    cout << "LIME-SODA WATER SOFTENING CALCULATOR\n";
    cout << "Enter volume of water to be treated (litres): ";
    cin >> volume;

    cout << "\nEnter concentrations in mg/L, expressed as CaCO3 equivalents.\n";
    cout << "Calcium bicarbonate hardness: ";
    cin >> caBicarbonate;
    cout << "Magnesium bicarbonate hardness: ";
    cin >> mgBicarbonate;
    cout << "Permanent calcium hardness: ";
    cin >> permanentCalcium;
    cout << "Permanent magnesium hardness: ";
    cin >> permanentMagnesium;
    cout << "Dissolved CO2 (as CaCO3 equivalent): ";
    cin >> co2;
    cout << "Acidity (as CaCO3 equivalent): ";
    cin >> acidity;

    if (volume <= 0 || caBicarbonate < 0 || mgBicarbonate < 0 ||
        permanentCalcium < 0 || permanentMagnesium < 0 ||
        co2 < 0 || acidity < 0) {
        cout << "Invalid input. Volume must be positive and concentrations non-negative.\n";
        return 0;
    }

    /*
       Simplified theoretical calculation on a CaCO3-equivalent basis:
       Lime (as CaCO3) = Ca bicarbonate + 2(Mg bicarbonate)
                         + permanent Mg + CO2 + acidity
       Soda (as CaCO3) = permanent Ca + permanent Mg
       Convert CaCO3 equivalent to chemicals:
       Ca(OH)2 factor = 74/100; Na2CO3 factor = 106/100.
    */
    limeAsCaCO3 = caBicarbonate + 2.0 * mgBicarbonate
                  + permanentMagnesium + co2 + acidity;
    sodaAsCaCO3 = permanentCalcium + permanentMagnesium;

    limeMgPerL = limeAsCaCO3 * 74.0 / 100.0;
    sodaMgPerL = sodaAsCaCO3 * 106.0 / 100.0;

    // mg/L multiplied by litres gives mg; divide by 1000 for grams.
    limeGrams = limeMgPerL * volume / 1000.0;
    sodaGrams = sodaMgPerL * volume / 1000.0;

    cout << fixed << setprecision(2);
    cout << "\nTheoretical lime requirement [Ca(OH)2] = "
         << limeMgPerL << " mg/L\n";
    cout << "Theoretical soda requirement [Na2CO3] = "
         << sodaMgPerL << " mg/L\n";
    cout << "Total lime required for " << volume << " L = "
         << limeGrams << " g\n";
    cout << "Total soda required for " << volume << " L = "
         << sodaGrams << " g\n";

    cout << "\nWATER-SOFTENING METHODS\n";
    cout << "1. Lime-Soda Process\n";
    cout << "2. Zeolite Process\n";
    cout << "3. Ion-Exchange Process\n";
    cout << "Choose a method (1-3): ";

    int choice;
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "\nLime-Soda Process:\n"
                 << "Working: Lime and soda react with dissolved calcium and magnesium "
                 << "salts to form precipitates that can be removed.\n"
                 << "Advantages: Suitable for large-scale treatment; can reduce "
                 << "both temporary and permanent hardness.\n";
            break;
        case 2:
            cout << "\nZeolite Process:\n"
                 << "Working: Sodium zeolite exchanges its sodium ions for calcium "
                 << "and magnesium ions in hard water.\n"
                 << "Advantages: Compact operation; produces water with low residual "
                 << "hardness; regeneration uses brine.\n";
            break;
        case 3:
            cout << "\nIon-Exchange Process:\n"
                 << "Working: Cation and anion exchange resins remove dissolved ions "
                 << "from water.\n"
                 << "Advantages: Can produce highly demineralized water; useful for "
                 << "boiler-feed and laboratory water.\n";
            break;
        default:
            cout << "Invalid menu choice.\n";
    }

    return 0;
}
