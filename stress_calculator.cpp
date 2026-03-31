#include <iostream>
using namespace std;

// Hooke's Law: stress = E * strain
double computeStress(double E, double strain) {
    return E * strain;
}

int main() {
    double E = 200000.0; // MPa - Steel
    double strain[3] = {0.001, 0.002, 0.0015};
    double stress[3];

    for (int i = 0; i < 3; i++) {
        stress[i] = computeStress(E, strain[i]);
        cout << "Element " << i+1 << " stress: " << stress[i] << " MPa" << endl;
    }

    return 0;
}
