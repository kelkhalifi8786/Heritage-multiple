#ifndef PERSONNE_H
#define PERSONNE_H
#include <iostream>
using namespace std;
// test
class Personne {
protected:
    string nom;
    string prenom;
public:
    Personne(string n, string p) : nom(n), prenom(p) {}
    void afficher() const {
        cout << "Nom : " << nom << ", Prenom : " << prenom << endl;
    }
};
#endif
