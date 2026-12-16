#include "Vivant.h"
#include "Gobelin.h"
#include "Humain.h"
#include "Chevalier.h"
#include "Magicien.h"
#include "Pretre.h"
#include "Voleur.h"

#include <iostream>
#include <fstream>
#include <string>
#include <vector>

int main() {
    // Création de classes test
    // pattern : (const std::string& nom, int pvMax, int pvActuel, const Arme& arme, int "carac")
    Arme epee("Epee brutus", 5, 10) ;
    Arme dague("Dague fufu", 3, 50) ;
    Arme baton("Baton miagique", 2, 25) ;
    Gobelin gobIgor("Igor", 10, 7, 5) ;
    Gobelin gobMormo("Mormo", 8, 2, 2) ;
    Chevalier pnjAntonio("Antonio", 20, 20, epee, 2) ;
    Magicien pnjBob("Bob", 15, 15, baton, 3) ;
    Pretre pnjClaude("Claude", 13, 10, baton, 4) ;
    Voleur pnjDaniel("Daniel", 10, 8, dague, 20) ;

    std::vector<Humain*> vctPNJ = {&pnjAntonio, &pnjBob, &pnjClaude, &pnjDaniel} ;
    std::vector<Gobelin*> vctGob = {&gobIgor, &gobMormo} ;

    std::cout << "Liste des gobelins : \n" ;
    for (Gobelin* x : vctGob) x->afficher() ;
    std::cout << "Liste des PNJ : \n" ;
    for (Humain* x : vctPNJ) x->afficher() ;


    return 0 ;
}