#ifndef LIVRE_H
#define LIVRE_H

#include "Document.h"
#include <string>

class Livre : public Document {
private:
    std::string auteur;

public:
    Livre(const std::string& titre, int annee, const std::string& auteur);

    void afficherInfos() const override;
    std::string getAuteur() const;

    void emprunter() override;
    void restituer() override;
};

#endif