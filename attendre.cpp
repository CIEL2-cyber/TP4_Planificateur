#include "attendre.h"
#include <iostream>
#include <thread>
#include <chrono>

Attendre::Attendre(double s) : m_secondes(s) {}

// Exécute une pause de m_secondes (non bloquant pour le contexte)
void Attendre::executer(ContexteRobot& /*ctx*/) {
    std::this_thread::sleep_for(std::chrono::milliseconds(static_cast<int>(m_secondes * 1000)));
}

// Affiche le nom de l'action avec la durée
void Attendre::afficherNom() const {
    std::cout << "Action : Attendre " << m_secondes << " s" << std::endl;
}
