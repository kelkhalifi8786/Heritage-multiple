#ifndef ENSEIGNANTCHERCHEUR_H
#define ENSEIGNANTCHERCHEUR_H
#include "Personne.h"
#include "Chercheur.h"

class EnseignantChercheur : public Personne, public Chercheur {
public:
    EnseignantChercheur(string n, string p, string d)
        : Personne(n, p), Chercheur(d) {}
    void afficher() const {
        Personne::afficher();
        Chercheur::afficher();
    }
};
#endif
// test
