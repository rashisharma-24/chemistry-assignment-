#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double sampleVolume, edtaVolume, edtaMolarity;
    double hardness, temporaryHardness, permanentHardness, totalHardness;

    cout << "WATER HARDNESS CALCULATOR (EDTA METHOD)\n";
    cout << "Enter volume of water sample (mL): ";
    cin >> sampleVolume;
    cout << "Enter volume of EDTA used (mL): ";
    cin >> edtaVolume;
    cout << "Enter molarity of EDTA (mol/L): ";
    cin >> edtaMolarity;

    if (sampleVolume <= 0 || edtaVolume < 0 || edtaMolarity < 0) {
        cout << "Invalid input. Sample volume must be positive; other values cannot be negative.\n";
        return 0;
    }

    // Formula supplied in the assignment sheet.
    hardness = (edtaVolume * edtaMolarity * 100000.0) / sampleVolume;

    cout << fixed << setprecision(2);
    cout << "\nTotal hardness = " << hardness << " mg/L as CaCO3\n";

    // Common water-hardness classification used for interpretation.
    if (hardness <= 60)
        cout << "Category: Soft water\n";
    else if (hardness <= 120)
        cout << "Category: Moderately hard water\n";
    else if (hardness <= 180)
        cout << "Category: Hard water\n";
    else
        cout << "Category: Very hard water\n";

    cout << "\nADDITIONAL TASK: HARDNESS CONTRIBUTION\n";
    cout << "Enter temporary hardness (mg/L as CaCO3): ";
    cin >> temporaryHardness;
    cout << "Enter permanent hardness (mg/L as CaCO3): ";
    cin >> permanentHardness;

    if (temporaryHardness < 0 || permanentHardness < 0) {
        cout << "Hardness values cannot be negative.\n";
        return 0;
    }

    totalHardness = temporaryHardness + permanentHardness;
    if (totalHardness == 0) {
        cout << "Both contributions are zero; percentages cannot be calculated.\n";
    } else {
        cout << "Temporary hardness contribution = "
             << (temporaryHardness / totalHardness) * 100.0 << "%\n";
        cout << "Permanent hardness contribution = "
             << (permanentHardness / totalHardness) * 100.0 << "%\n";
    }

    return 0;
}
