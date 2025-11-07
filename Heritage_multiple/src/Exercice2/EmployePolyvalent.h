#ifndef EMPLOYE_POLYVALENT_H
#define EMPLOYE_POLYVALENT_H
#include "Technicien.h"
#include "Comptable.h"
// test
class EmployePolyvalent : public Technicien, public Comptable {
public:
    EmployePolyvalent(double s1, double s2)
        : Technicien(s1), Comptable(s2) {}

    void afficherTousSalaires() const {
        Technicien::afficherSalaire();
        Comptable::afficherSalaire();
    }
};
#endif
