#include <iostream>
#include <string>
#include <vector>
#include <iomanip>
using namespace std;

struct Subshell {
    string name;
    int capacity;
    int principal;
    char block;
};

int main() {
    const int MAX_Z = 36; // This beginner version supports H through Kr.
    vector<Subshell> order = {
        {"1s",2,1,'s'}, {"2s",2,2,'s'}, {"2p",6,2,'p'},
        {"3s",2,3,'s'}, {"3p",6,3,'p'}, {"4s",2,4,'s'},
        {"3d",10,3,'d'}, {"4p",6,4,'p'}
    };

    string symbols[] = {
        "", "H","He","Li","Be","B","C","N","O","F","Ne",
        "Na","Mg","Al","Si","P","S","Cl","Ar","K","Ca",
        "Sc","Ti","V","Cr","Mn","Fe","Co","Ni","Cu","Zn",
        "Ga","Ge","As","Se","Br","Kr"
    };

    cout << "ELECTRONIC CONFIGURATION AND PERIODIC PROPERTIES\n";
    cout << "Enter atomic number (1-" << MAX_Z << "): ";
    int Z;
    cin >> Z;

    if (Z < 1 || Z > MAX_Z) {
        cout << "This version supports atomic numbers from 1 to " << MAX_Z << ".\n";
        return 0;
    }

    int remaining = Z;
    int electrons[8] = {0};

    for (int i = 0; i < (int)order.size() && remaining > 0; i++) {
        int fill = (remaining < order[i].capacity) ? remaining : order[i].capacity;
        electrons[i] = fill;
        remaining -= fill;
    }

    // Common Aufbau exceptions in this range.
    // Chromium: [Ar] 4s1 3d5; Copper: [Ar] 4s1 3d10.
    if (Z == 24) { electrons[5] = 1; electrons[6] = 5; }
    if (Z == 29) { electrons[5] = 1; electrons[6] = 10; }

    cout << "\nElement: " << symbols[Z] << "\n";
    cout << "Atomic number: " << Z << "\n";
    cout << "Electronic configuration: ";
    bool first = true;
    for (int i = 0; i < (int)order.size(); i++) {
        if (electrons[i] > 0) {
            if (!first) cout << " ";
            cout << order[i].name << "^" << electrons[i];
            first = false;
        }
    }
    cout << "\n";

    int period = 1;
    char block = 's';
    int maxN = 0;
    int lastIndex = -1;
    for (int i = 0; i < (int)order.size(); i++) {
        if (electrons[i] > 0) {
            lastIndex = i;
            if (order[i].principal > maxN) maxN = order[i].principal;
        }
    }
    period = maxN;
    if (lastIndex >= 0) block = order[lastIndex].block;

    int valence = 0;
    if (block == 's' || block == 'p') {
        for (int i = 0; i < (int)order.size(); i++)
            if (order[i].principal == period) valence += electrons[i];
    } else {
        // For d-block elements, count outer ns and (n-1)d electrons.
        for (int i = 0; i < (int)order.size(); i++)
            if (order[i].principal == period ||
                (order[i].principal == period - 1 && order[i].block == 'd'))
                valence += electrons[i];
    }

    cout << "Period: " << period << "\n";
    cout << "Block: " << block << "\n";
    cout << "Valence electrons (school-level count): " << valence << "\n";

    if (block == 'd')
        cout << "Classification: Transition element\n";
    else
        cout << "Classification: Representative element\n";

    cout << "\nFIRST 20 ELEMENTS - QUICK DATABASE\n";
    cout << "No.  Symbol\n";
    for (int i = 1; i <= 20; i++)
        cout << setw(2) << i << "   " << symbols[i] << "\n";

    return 0;
}
