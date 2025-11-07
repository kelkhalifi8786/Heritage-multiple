#ifndef VEHICULE_H
#define VEHICULE_H
#include <iostream>
#include <string>
using namespace std;

class Vehicule {
protected:
    string marque;
    string modele;
public:
    Vehicule(string m, string mod) : marque(m), modele(mod) {}
};
#endif
// test
