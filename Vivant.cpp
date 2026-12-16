#include "Vivant.h"
#include <iostream>

//constructeur et destructeur
Vivant::Vivant(const std::string& nom, int pvMax, int pvActuel) : 
    m_nom(nom), m_pvMax(20), m_pvActuel(20) {
        setPvMax(pvMax) ;
        setPvActuel(pvActuel) ;
        std::cout << "  + Vivant \"" << m_nom << "\" ; \n" ;
    }
Vivant::~Vivant() {
    std::cout << "  - Vivant \"" << m_nom << "\" ; \n" ;
}

// méthode virtuelle pure
// ne pas définir tout de suite, seulement dans les enfants

// setteurs
void Vivant::setPvMax(int pvMax){
    if (pvMax < 1) {
        std::cerr << "pvMax inferieur à 1 ("<<pvMax<<"), initialisation à 20 \n" ;
    }
    else m_pvMax = pvMax ;
}
void Vivant::setPvActuel(int pvActuel){
    if (pvActuel < 0 || pvActuel > m_pvMax) {
        std::cerr << "pvActuel inferieur à 0 ("<<pvActuel<<"), intialisation egale à m_pvMax \n" ;
        m_pvActuel = m_pvMax ;
    }
    else m_pvActuel = pvActuel ;
 }

 //getteurs + affichage
 std::string Vivant::getNom() const {
    return m_nom ;
 }
void Vivant::afficher() const { // /!\ le mot-clef "virtual" ne s'écrit que dans le .h
    std::cout << "Nom : " << m_nom << ", PV Max : " << m_pvMax <<
        ", PV actuels : " << m_pvActuel << " ; " ;
}