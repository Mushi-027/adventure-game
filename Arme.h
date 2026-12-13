#ifndef ARME_H
#define ARME_H

#include <string>

class Arme {
protected: 
    std::string m_nom ;
    int m_degat ;

public: 
    // constructeur et destructeur
    Arme(const std::string& nom, int degat) ;
    ~Arme() ;

    // setteurs
    void setDegat(int degat) ;

    // getteurs + affichage
    std::string getNom() const;
    void afficher() const ;
} ;

#endif