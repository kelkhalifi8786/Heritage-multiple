#ifndef HYBRIDE_H
#define HYBRIDE_H
#include "Thermique.h"
#include "Electrique.h"

class Hybride : public Thermique, public Electrique {
public:
    Hybride(string m, string mod, double c, double a) // @suppress("Type cannot be resolved")
        : Vehicule(m, mod), Thermique(m, mod, c), Electrique(m, mod, a) {}

    void afficherCaracteristiques() const {
        cout << "Véhicule hybride : " << marque << " " << modele << endl;
        cout << "Consommation : " << consommation << " L/100km" << endl;
        cout << "Autonomie : " << autonomie << " km" << endl;
    }
};
#endif
// test
