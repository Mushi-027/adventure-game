#ifndef GOBELIN_H
#define GOBELIN_H

#include "Vivant.h"

class Gobelin : public Vivant {
protected: 
    int m_degat ;

public: 
    // constructeur et destructeur
    Gobelin(const std::string& nom, int pvMax, int pvActuel, int degat) ;
    ~Gobelin() override ;

    // méthode virtuelle pure redéfinie
    bool estGentil() const ;

    // setteurs
    void setDegat(int degat) ;

    // getteurs + affichage
    void afficher() const override ;
};

#endif