#include "actionrobot.h"
#include <iostream>

// Implémentation par défaut de afficherNom()
// Cette méthode sera redéfinie dans les classes dérivées
void ActionRobot::afficherNom() const {
    std::cout << "ActionRobot générique" << std::endl;
}
