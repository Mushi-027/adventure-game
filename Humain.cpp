#include "Humain.h"
#include <iostream>

// constructeur et destructeur
Humain::Humain(const std::string& nom, int pvMax, int pvActuel, const Arme& arme) : 
    Vivant(nom, pvMax, pvActuel), m_arme(arme) {       
        std::cout << "  + Humain \"" << m_nom << "\" ; \n" ;
    }
Humain::~Humain(){    
        std::cout << "  - Humain \"" << m_nom << "\" ; \n" ;
}

// méthode
bool Humain::estGentil() const{
    return true;
}

bool Humain::aUnSort() const{
    return false; // redefinissable par les enfants
}

//affichage
void Humain::afficher() const {
    Vivant::afficher();
    m_arme.afficher();
}