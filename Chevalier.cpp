#include "Chevalier.h"

#include <iostream>

// constructeur et destructeur
Chevalier::Chevalier(const std::string& nom, int pvMax, int pvActuel, const Arme& arme, int degat):
    Humain(nom, pvMax, pvActuel, arme), m_degat(degat){

    }
Chevalier::~Chevalier(){

}

// méthode
bool Chevalier::aUnSort() const {
    return false;
}

// affichage
void Chevalier::afficher() const {
    Humain::afficher();
    std::cout << "Degat : " << m_degat << "\n";
}