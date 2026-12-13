#include "Arme.h"
#include <iostream>

// constructeur et destructeur
Arme::Arme(const std::string& nom, int degat) :
        m_nom(nom), m_degat(5) {
    setDegat(degat) ;
    std::cout << "  + Arme \"" << m_nom << "\" ; \n" ;
}
Arme::~Arme() {
    std::cout << "  - Arme \"" << m_nom << "\" ; \n" ;
}

// setteurs
void Arme::setDegat(int degat) {
    if (degat < 1) {
        std::cerr << "degat inférieur à 1 ("<<degat<<"), initialisation à 5 \n" ;
    }
    else m_degat = degat ;
}

//getteurs + affichage
std::string Arme::getNom() const {
    return m_nom ;
}
void Arme::afficher() const {
    std::cout << "Arme : " << m_nom << ", Dégats : " << m_degat << "\n" ;
}