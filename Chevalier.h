#ifndef Chevalier_h
#define Chevalier_h

#include "Humain.h"

class Chevalier : public Humain {
protected:
    int m_degat;

public:
    // constructeur et destructeur
    Chevalier(const std::string& nom, int pvMax, int pvActuel, const Arme& arme, int degat);
    ~Chevalier() override;

    // méthode
    bool aUnSort() const;

    // affichage
    void afficher() const override;
};

#endif