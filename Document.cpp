#include "Document.h"
#include <iostream>

Document::Document(const std::string& titre, int annee)
    : titre(titre), annee(annee) {}

std::string Document::getTitre() const {
    return titre;
}

int Document::getAnnee() const {
    return annee;
}