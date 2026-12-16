#include "Arme.h"
#include <iostream>

// constructeur et destructeur
Arme::Arme(const std::string& nom, int degat, int esquive) :
        m_nom(nom), m_degat(5), m_esquive(25) {
    setDegat(degat) ;
    setEsquive(esquive) ;
    std::cout << "  + Arme \"" << m_nom << "\" ; \n" ;
}
Arme::~Arme() {
    std::cout << "  - Arme \"" << m_nom << "\" ; \n" ;
}

// setteurs
void Arme::setDegat(int degat) {
    if (degat < 1) {
        std::cerr << "degat inferieur à 1 ("<<degat<<"), initialisation à 5 \n" ;
    }
    else m_degat = degat ;
}
void Arme::setEsquive(int esquive) {
    if (esquive < 0 || esquive > 100) {
        std::cerr << "valeur d'esquive erronee ("<<esquive<<"), initialisation à 25 \n" ;
    }
    else m_esquive = esquive ;
}

//getteurs + affichage
std::string Arme::getNom() const {
    return m_nom ;
}
int Arme::getDegat() const {
    return m_degat ;
}
int Arme::getEsquive() const {
    return m_esquive ;
}
void Arme::afficher() const {
    std::cout << "Arme : " << m_nom << ", Degats : " << m_degat << ", Taux d'esquive : " << m_esquive << " ; " ;
}