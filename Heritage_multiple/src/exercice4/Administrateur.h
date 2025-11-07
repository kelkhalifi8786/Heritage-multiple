#ifndef ADMINISTRATEUR_H
#define ADMINISTRATEUR_H
#include "Utilisateur.h"
// test
class Administrateur : virtual public Utilisateur {
protected:
    string droits;
public:
    Administrateur(int i, string l, string d)
        : Utilisateur(i, l), droits(d) {}
    void gererSysteme() const {
        cout << "Gère le système avec droits : " << droits << endl;
    }
};
#endif
