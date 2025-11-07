#ifndef UTILISATEUR_H
#define UTILISATEUR_H
#include <iostream>
#include <string>
using namespace std;

class Utilisateur {
protected:
    int id;
    string login;
public:
    Utilisateur(int i, string l) : id(i), login(l) {}
    void afficher() const {
        cout << "ID : " << id << ", Login : " << login << endl;
    }
};
#endif
// test
