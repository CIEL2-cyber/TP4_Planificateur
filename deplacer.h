#ifndef DEPLACER_H
#define DEPLACER_H

#include "actionrobot.h"
#include "contexterobot.h"


// Classe dérivée pour déplacer le robot
class Deplacer : public ActionRobot {
private:
    double m_dx, m_dy, m_dz; // déplacement relatif
public:
    // Constructeur
    Deplacer(double dx, double dy, double dz);

    // Méthodes à redéfinir
    void executer(ContexteRobot& ctx) override;
    void afficherNom() const override;
};

#endif // DEPLACER_H
