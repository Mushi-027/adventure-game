#ifndef Voleur_h
#define Voleur_h

#include <string>
#include "Humain.h"

class Voleur : public Humain {
protected:
    int m_esquive;
public:
    // constructeur et destructeur
    Voleur(const std::string& nom, int pvMax, int pvActuel, const Arme& arme, int esquive);
    ~Voleur();

    // méthode
    bool aUnSort() const;

    // affichage
    void afficher() const;
};

#endif