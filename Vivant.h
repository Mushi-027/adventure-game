#ifndef VIVANT_H
#define VIVANT_H

#include <string>

class Vivant {
protected: 
    std::string m_nom ;
    int m_pvMax ;
    int m_pvActuel ;

public: 
    // constructeur et destructeur
    Vivant(const std::string& nom, int pvMax, int pvActuel) ;
    virtual ~Vivant() ;

    // méthode virtuelle pure
    virtual bool estGentil() const = 0 ;

    // setteurs
    void setPvMax(int pvMax) ;
    void setPvActuel(int pvActuel) ;
    
    // getteurs + affichage
    std::string getNom() const ;
    virtual void afficher() const ; // /!\ le mot-clef "virtual" ne s'écrit que dans le .h
} ;

#endif