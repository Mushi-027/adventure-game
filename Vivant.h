#ifndef VIVANT_H
#define VIVANT_H

#include <string>

class Vivant {
protected: 
    std::string m_nom ;
    int pvMax ;
    int pvActuel ;

public: 
    // constructeur
    Vivant(const std::string& nom, int pvMax = 20 ; int pvActuel = 20) ;

    // méthode virtuelle pure
    virtual bool estGentil() = 0 ; // méthode virtuelle pure

    // setteurs
    void setPvMaxEtActuel(int pv);
    
    // getteurs + affichage
    std::string getNom() const ;
    virtual void afficher() const ;
};

#endif