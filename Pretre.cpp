#include "Pretre.h"
#include <iostream>

// constructeur et destructeur
Pretre::Pretre(const std::string& nom, int pvMax, int pvActuel, const Arme& arme, int soin):
    Humain(nom, pvMax, pvActuel, arme), m_soin(soin){
        std::cout << "  + Pretre \"" << m_nom << "\" ; \n" ;
    }
Pretre::~Pretre(){
        std::cout << "  - Pretre \"" << m_nom << "\" ; \n" ;
}

// méthode
bool Pretre::aUnSort() const {
    return true;
}

// affichage
void Pretre::afficher() const {
    Humain::afficher();
    std::cout << "Soin restant : " << m_soin << " ; \n";
}