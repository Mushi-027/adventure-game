#ifndef Magicien_h
#define Magicien_h

#include "Humain.h"

class Magicien : public Humain {
protected:
    int m_magie;

public:
    // constructeur et destructeur
    Magicien(const std::string& nom, int pvMax, int pvActuel, const Arme& arme, int magie);
    ~Magicien() override;
    
    // méthode
    bool aUnSort() const;

    //affichage
    void afficher() const override;
};

#endif 