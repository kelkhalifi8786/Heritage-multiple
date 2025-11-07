#ifndef COMPTABLE_H
#define COMPTABLE_H
#include <iostream>
using namespace std;
// test
class Comptable {
protected:
    double salaireCompta;
public:
    Comptable(double s) : salaireCompta(s) {}
    void afficherSalaire() const {
        cout << "Salaire comptable : " << salaireCompta << " DH" << endl;
    }
};
#endif
