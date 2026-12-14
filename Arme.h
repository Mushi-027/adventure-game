#ifndef ARME_H
#define ARME_H

#include <string>

class Arme {
protected: 
    std::string m_nom ;
    int m_degat ;
    int m_esquive ;

public: 
    // constructeur et destructeur
    Arme(const std::string& nom, int degat, int esquive) ;
    ~Arme() ;

    // setteurs
    void setDegat(int degat) ;
    void setEsquive(int esquive) ;

    // getteurs + affichage
    std::string getNom() const ;
    int getDegat() const ;
    int getEsquive() const ;
    void afficher() const ;
} ;

#endif