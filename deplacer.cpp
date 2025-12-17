#include "Deplacer.h"
#include <iostream>

// Constructeur déjà défini dans le .h
Deplacer::Deplacer(double dx, double dy, double dz): m_dx(dx),m_dy(dy),m_dz(dz){

}

// Méthode executer : déplace le robot en ajoutant dx, dy, dz
void Deplacer::executer(ContexteRobot& ctx) {
    ctx.deplacerVers(ctx.getX() + m_dx,
                     ctx.getY() + m_dy,
                     ctx.getZ() + m_dz);
     afficherNom();
}

// Méthode afficherNom : affiche le déplacement relatif
void Deplacer::afficherNom() const {
    std::cout << "Deplacer de ("
              << m_dx << ", " << m_dy << ", " << m_dz << ")" << std::endl;
}
