#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

struct Polymer {
    string name;
    string type;
    string monomer;
    string properties;
    string applications;
    bool biodegradable;
};

int main() {
    Polymer polymers[] = {
        {"PVC", "Thermoplastic", "Vinyl chloride",
         "Rigid or flexible; chemically resistant; good electrical insulation.",
         "Pipes, cable insulation, flooring and fittings.", false},
        {"PMMA", "Thermoplastic", "Methyl methacrylate",
         "Transparent, lightweight and weather resistant.",
         "Acrylic sheets, lenses, signs and light covers.", false},
        {"Teflon (PTFE)", "Thermoplastic", "Tetrafluoroethylene",
         "Very low friction; chemically resistant; heat resistant.",
         "Non-stick coatings, seals, gaskets and chemical equipment.", false},
        {"Nylon-6", "Thermoplastic", "Caprolactam",
         "Strong, tough and abrasion resistant.",
         "Fibres, gears, bearings and machine components.", false},
        {"Nylon-6,6", "Thermoplastic", "Hexamethylenediamine and adipic acid",
         "Strong, stiff and wear resistant.",
         "Textiles, tyre cords, gears and engineering parts.", false},
        {"Polyester (PET)", "Thermoplastic", "Ethylene glycol and terephthalic acid",
         "Strong, lightweight and moisture resistant.",
         "Textile fibres, bottles and packaging.", false},
        {"Phenol-formaldehyde", "Thermosetting", "Phenol and formaldehyde",
         "Hard, heat resistant and electrically insulating.",
         "Electrical switches, handles, laminates and adhesives.", false},
        {"Urea-formaldehyde", "Thermosetting", "Urea and formaldehyde",
         "Hard, rigid and good electrical insulating properties.",
         "Plywood adhesives, particle board and moulded electrical parts.", false},
        {"Buna-N", "Elastomer (synthetic rubber)", "1,3-butadiene and acrylonitrile",
         "Oil and fuel resistant; flexible.",
         "Fuel hoses, seals, gaskets and oil-resistant gloves.", false},
        {"Buna-S", "Elastomer (synthetic rubber)", "1,3-butadiene and styrene",
         "Good abrasion resistance and toughness.",
         "Tyres, footwear soles and conveyor belts.", false},
        {"PLA", "Biodegradable thermoplastic", "Lactic acid (commonly from lactide)",
         "Biobased, compostable under suitable industrial conditions.",
         "Packaging, disposable items and some biomedical uses.", true},
        {"PHB", "Biodegradable thermoplastic polyester", "3-hydroxybutanoic acid units",
         "Biodegradable and biocompatible; properties depend on grade.",
         "Packaging and selected biomedical applications.", true}
    };

    int count = sizeof(polymers) / sizeof(polymers[0]);
    cout << "POLYMER IDENTIFICATION SYSTEM\n";
    cout << "1. Search by polymer name\n";
    cout << "2. Display biodegradable polymers\n";
    cout << "3. Display all polymers\n";
    cout << "Enter choice: ";

    int choice;
    cin >> choice;
    cin.ignore();

    if (choice == 1) {
        string searchName;
        cout << "Enter polymer name (example: PVC, Nylon-6, PLA): ";
        getline(cin, searchName);
        transform(searchName.begin(), searchName.end(), searchName.begin(),
                  [](unsigned char c) { return static_cast<char>(tolower(c)); });

        bool found = false;
        for (int i = 0; i < count; i++) {
            string current = polymers[i].name;
            transform(current.begin(), current.end(), current.begin(),
                      [](unsigned char c) { return static_cast<char>(tolower(c)); });

            if (current == searchName) {
                cout << "\nName: " << polymers[i].name << "\n";
                cout << "Classification: " << polymers[i].type << "\n";
                cout << "Monomer(s): " << polymers[i].monomer << "\n";
                cout << "Properties: " << polymers[i].properties << "\n";
                cout << "Applications: " << polymers[i].applications << "\n";
                cout << "Biodegradable: " << (polymers[i].biodegradable ? "Yes" : "No") << "\n";
                found = true;
                break;
            }
        }
        if (!found)
            cout << "Polymer not found. Check the spelling or use the listed name.\n";
    } else if (choice == 2) {
        cout << "\nBiodegradable polymers in this database:\n";
        for (int i = 0; i < count; i++)
            if (polymers[i].biodegradable)
                cout << "- " << polymers[i].name << "\n";
    } else if (choice == 3) {
        cout << "\nPolymers in the database:\n";
        for (int i = 0; i < count; i++)
            cout << "- " << polymers[i].name << " (" << polymers[i].type << ")\n";
    } else {
        cout << "Invalid choice.\n";
    }

    return 0;
}
