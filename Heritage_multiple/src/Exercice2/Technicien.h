#ifndef TECHNICIEN_H
#define TECHNICIEN_H
#include <iostream>
using namespace std;
// test
class Technicien {
protected:
    double salaireTech;
public:
    Technicien(double s) : salaireTech(s) {}
    void afficherSalaire() const {
        cout << "Salaire technicien : " << salaireTech << " DH" << endl;
    }
};
#endif
