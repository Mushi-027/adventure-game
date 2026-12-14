#include "Voleur.h"
#include <iostream>

// constructeur et destructeur
Voleur::Voleur(const std::string& nom, int pvMax, int pvActuel, const Arme& arme, int esquive):
    Humain(nom, pvMax, pvActuel, arme), m_esquive(esquive){

    }
Voleur::~Voleur(){

}

// méthode
bool Voleur::aUnSort() const {
    return false;
}

// affichage
void Voleur::afficher() const {
    Humain::afficher();
    std::cout << "Esquive : " << m_esquive << "\n";
}