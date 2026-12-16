#include "Magicien.h"
#include <iostream>

// constructeur et destructeur
Magicien::Magicien( const std::string& nom, int pvMax, int pvActuel, const Arme& arme, int magie):
    Humain(nom, pvMax, pvActuel, arme), m_magie(magie){
        std::cout << "  + Magicien \"" << m_nom << "\" ; \n" ;
    }
Magicien::~Magicien(){
        std::cout << "  - Magicien \"" << m_nom << "\" ; \n" ;
}

// méthode
bool Magicien::aUnSort() const {
    return true;
}

// affichage
void Magicien::afficher() const {
    Humain::afficher();
    std::cout << "Sorts restant : " << m_magie << " ; \n";
}