#include <iostream>
#include "Exercice1/EnseignantChercheur.h"
#include "Exercice2/EmployePolyvalent.h"
#include "Exercice3/Hybride.h"
#include "Exercice4/SuperUtilisateur.h"

using namespace std;

int main() {
    int choix;
    do {
        cout << "\n=== MENU PRINCIPAL ===" << endl;
        cout << "1 - Enseignant Chercheur" << endl;
        cout << "2 - Employé Polyvalent" << endl;
        cout << "3 - Véhicule Hybride" << endl;
        cout << "4 - Super Utilisateur" << endl;
        cout << "0 - Quitter" << endl;
        cout << "Votre choix : ";
        cin >> choix;
        cout << endl;

        switch (choix) {
        case 1: {
            EnseignantChercheur e("Dupont", "Marie", "Intelligence Artificielle");
            e.afficher();
            break;
        }// test
        case 2: {
            EmployePolyvalent emp(5000, 6500);
            emp.afficherTousSalaires();
            break;
        }
        case 3: {
            Hybride h("Toyota", "Prius", 4.5, 800);
            h.afficherCaracteristiques();
            break;
        }
        case 4: {
            SuperUtilisateur s(1, "adminroot", "tous", 5);
            s.afficherInfos();
            break;
        }
        case 0:
            cout << "Au revoir !" << endl;
            break;
        default:
            cout << "Choix invalide, réessayez.\n";
        }
    } while (choix != 0);

    return 0;
}

