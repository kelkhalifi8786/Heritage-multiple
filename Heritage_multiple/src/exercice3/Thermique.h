#ifndef THERMIQUE_H
#define THERMIQUE_H
#include "Vehicule.h"

class Thermique : virtual public Vehicule {
    double consommation;
public:
    Thermique(string m, string mod, double c)
        : Vehicule(m, mod), consommation(c) {}
};
#endif
