#ifndef MODERATEUR_H
#define MODERATEUR_H
#include "Utilisateur.h"

class Moderateur : virtual public Utilisateur {
protected:
    int niveau;
public:
    Moderateur(int i, string l, int n)
        : Utilisateur(i, l), niveau(n) {}
    void modererContenu() const {
        cout << "Modère le contenu avec niveau : " << niveau << endl;
    }
};
#endif
// test
