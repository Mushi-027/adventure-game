#ifndef Pretre_h
#define Pretre_h

#include <string>
#include "Humain.h"

class Pretre : public Humain {
protected:
    int m_soin;

public:
    // constructeur et destructeur
    Pretre(const std::string& nom, int pvMax, int pvActuel, const Arme& arme, int soin);
    ~Pretre();

    // méthode
    bool aUnSort() const;

    // affichage
    void afficher() const;

};

#endif