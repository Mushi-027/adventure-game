#include "Gobelin.h"
#include <iostream>

// constructeur et destructeur
Gobelin::Gobelin(const std::string& nom, int pvMax, int pvActuel, int degat) :
    Vivant(nom, pvMax, pvActuel), m_degat(3) {
        setDegat(degat) ;
        std::cout << "  + Gobelin \"" << m_nom << "\" ; \n" ;
    }
Gobelin::~Gobelin() {
        std::cout << "  - Gobelin \"" << m_nom << "\" ; \n" ;
}

// méthode virtuelle pure redéfinie
bool Gobelin::estGentil() const {
    return false ;
}

// setteurs
void Gobelin::setDegat(int degat) {
    if (degat < 0) {
        std::cerr << "degat inférieur à 0 ("<<degat<<"), intialisation à 3 \n" ;
    }
    else if (degat > 5) {
        std::cerr << "pvActuel supérieur à 5 ("<<degat<<"), intialisation à 3 \n" ;
    }
    else m_degat = degat ;
}


// getteurs + affichage
void Gobelin::afficher() const {
    Vivant::afficher();
    std::cout << " |-> Dégat : " << m_degat << "\n" ;
}