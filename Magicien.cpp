#include "Magicien.h"
#include <iostream>

// constructeur et destructeur
Magicien::Magicien( const std::string& nom, int pvMax, int pvActuel, const Arme& arme, int magie):
    Humain(nom, pvMax, pvActuel, arme), m_magie(magie){
    }
Magicien::~Magicien(){
}

// méthode
bool Magicien::aUnSort() const {
    return true;
}

// affichage
void Magicien::afficher() const {
    Humain::afficher();
    std::cout << "Magie : " << m_magie << "\n";
}