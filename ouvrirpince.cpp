#include "OuvrirPince.h"
#include <iostream>
using namespace std;

void OuvrirPince::executer(ContexteRobot& ctx) {
    ctx.ouvrirPince();
     afficherNom();
}

void OuvrirPince::afficherNom() const {
    cout << "Ouvrir la pince" << std::endl;
}
