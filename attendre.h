#ifndef ATTENDRE_H
#define ATTENDRE_H

#include "actionrobot.h"

// Action qui attend pendant un nombre de secondes
class Attendre : public ActionRobot {
private:
    double m_secondes;
public:
    explicit Attendre(double s);
    void executer(ContexteRobot& ctx) override;
    void afficherNom() const override;
};

#endif // ATTENDRE_H

