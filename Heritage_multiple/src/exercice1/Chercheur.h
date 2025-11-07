#ifndef CHERCHEUR_H
#define CHERCHEUR_H
#include <iostream>
#include <string>
using namespace std;

class Chercheur {
protected:
    string domaineRecherche;
public:
    Chercheur(string domaine) : domaineRecherche(domaine) {}
    void afficher() const {
        cout << "Domaine de recherche : " << domaineRecherche << endl;
    }
};
#endif
// test
