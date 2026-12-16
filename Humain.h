#ifndef HUMAIN_H
#define HUMAIN_H

#include "Vivant.h"
#include "Arme.h"

class Humain : public Vivant {
protected:
    Arme m_arme;

public:
    // constructeur et destructeur
    Humain(const std::string& nom, int pvMax, int pvActuel, const Arme& arme);
    ~Humain() override;

    // méthodes
    bool estGentil() const;
    bool aUnSort() const;

    //affichage
    void afficher() const override;
};

#endif