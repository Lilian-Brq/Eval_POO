#include "Revue.h"
#include <iostream>

Revue::Revue(const std::string& titre, int annee, int numero)
    : Document(titre, annee), numero(numero) {}

void Revue::afficherInfos() const {
    std::cout << "Revue : " << getTitre()
              << ", Année : " << getAnnee()
              << ", Numéro : " << numero << std::endl;
}

int Revue::getNumero() const {
    return numero;
}

void Revue::emprunter() {
    if (estEmprunte == true) {
        std::cout << "Revue déjà empruntée: " << getTitre() << std::endl;
        return;
    }
    estEmprunte = true;
    std::cout << "Emprunt de la revue: " << getTitre() << std::endl;
}

void Revue::restituer() {
    if (estEmprunte == false) {
        std::cout << "Revue déjà restituée: " << getTitre() << std::endl;
        return;
    }
    estEmprunte = false;
    std::cout << "Restitution de la revue: " << getTitre() << std::endl;
}