#include "contexterobot.h"
#include "sequenceactions.h"
#include "deplacer.h"
#include "FermerPince.h"
#include "OuvrirPince.h"
#include <iostream>
#include <fstream>
#include <string>
#include "attendre.h"
using namespace std;

//#include ".............
//#include "...............
//#include "...............
//.........................

int main() {

    ifstream fichier("data/plan.txt"); if (!fichier.is_open())
    { cerr << "Erreur : impossible d'ouvrir le fichier plan.txt" << std::endl; return 1; }


    SequenceActions plan;
    std::string commande;
while (fichier >> commande) {
    if (commande == "DEPLACER") {
        double dx, dy, dz;
        fichier >> dx >> dy >> dz;
            plan.ajouter(new Deplacer(dx, dy, dz));

    }
        else if (commande == "OUVRIR_PINCE") {
            plan.ajouter(new OuvrirPince());
        }

        else if (commande == "FERMER_PINCE") {
            plan.ajouter(new FermerPince());
        }
    else if (commande == "ATTENDRE") {
        double s;
        if (fichier >> s) {
            plan.ajouter(new Attendre(s));
        }
        else { cerr << "[ERREUR] Ligne ATTENDRE invalide (s attendu)" << endl;
            fichier.clear(); string reste; getline(fichier, reste); }
    }
    else {
        cerr << "commande inconnue : " << commande << endl;
    }
}
    ContexteRobot ctx(0, 0, 100, true);
    plan.executer(ctx);
    ctx.afficherPosition();
    plan.nettoyer();

    return 0;
}

