#include "Pretre.h"
#include <iostream>

// constructeur et destructeur
Pretre::Pretre(const std::string& nom, int pvMax, int pvActuel, const Arme& arme, int soin):
    Pretre(nom, pvMax, pvActuel, arme), m_soin(soin){
    }
Pretre::~Pretre(){
}

// méthode
bool Pretre::aUnSort() const {
    return true;
}

// affichage
void Pretre::afficher() const {
    Humain::afficher();
    std::cout << "Soin : " << m_soin << "\n";
}