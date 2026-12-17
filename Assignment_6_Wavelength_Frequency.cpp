#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const double SPEED_OF_LIGHT = 2.99792458e8; // metres per second
    double wavelengthMicrometre;

    cout << "WAVELENGTH TO FREQUENCY AND WAVENUMBER CONVERTER\n";
    cout << "Enter wavelength in micrometres (micrometres): ";
    cin >> wavelengthMicrometre;

    if (wavelengthMicrometre <= 0) {
        cout << "Wavelength must be greater than zero.\n";
        return 0;
    }

    // 1 micrometre = 10^-6 metre.
    double wavelengthMetre = wavelengthMicrometre * 1e-6;
    double frequency = SPEED_OF_LIGHT / wavelengthMetre;

    // 1 micrometre = 10^-4 cm, hence wavenumber = 10000/lambda(um).
    double wavenumber = 10000.0 / wavelengthMicrometre;

    cout << fixed << setprecision(4);
    cout << "\nFrequency = " << scientific << frequency << " Hz\n";
    cout << fixed << setprecision(2);
    cout << "Wavenumber = " << wavenumber << " cm^-1\n";

    return 0;
}
