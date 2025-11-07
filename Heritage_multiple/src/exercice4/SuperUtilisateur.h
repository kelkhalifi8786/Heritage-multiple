#ifndef SUPERUTILISATEUR_H
#define SUPERUTILISATEUR_H
#include "Administrateur.h"
#include "Moderateur.h"

class SuperUtilisateur : public Administrateur, public Moderateur {
public:
    SuperUtilisateur(int i, string l, string d, int n)
        : Utilisateur(i, l), Administrateur(i, l, d), Moderateur(i, l, n) {}

    void afficherInfos() const {
        Utilisateur::afficher();
        gererSysteme();
        modererContenu();
    }
};
#endif
// test
