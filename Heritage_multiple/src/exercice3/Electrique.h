#ifndef ELECTRIQUE_H
#define ELECTRIQUE_H
#include "Vehicule.h"

class Electrique : virtual public Vehicule {
protected:
    double autonomie;
public:
    Electrique(string m, string mod, double a)
        : Vehicule(m, mod), autonomie(a) {}
};
#endif
// test
