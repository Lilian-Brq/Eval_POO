#include "Livre.h"
#include <iostream>

Livre::Livre(const std::string& titre, int annee, const std::string& auteur)
    : Document(titre, annee), auteur(auteur) {}

void Livre::afficherInfos() const {
    std::cout << "Livre : " << getTitre()
              << ", Annee : " << getAnnee()
              << ", Auteur : " << auteur << std::endl;
}

std::string Livre::getAuteur() const {
    return auteur;
}

void Livre::emprunter() {
    if (estEmprunte == true) {
        std::cout << "Livre déjà emprunté: " << getTitre() << std::endl;
        return;
    }
    estEmprunte = true;
    std::cout << "Emprunt du livre: " << getTitre() << std::endl;
}

void Livre::restituer() {
    if (estEmprunte == false) {
        std::cout << "Livre déjà restitué: " << getTitre() << std::endl;
        return;
    }
    estEmprunte = false;
    std::cout << "Restitution du livre: " << getTitre() << std::endl;
}