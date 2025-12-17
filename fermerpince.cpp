#include "FermerPince.h"
#include <iostream>
using namespace std;

// Méthode executer : agit sur le contexte pour fermer la pince
void FermerPince::executer(ContexteRobot& ctx) {
    ctx.fermerPince();
    afficherNom();
}

// Méthode afficherNom : affiche le nom de l'action
void FermerPince::afficherNom() const {
    cout << "Fermer la pince" << endl;
}
