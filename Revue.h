#ifndef REVUE_H
#define REVUE_H

#include "Document.h"
#include "IEmpruntable.h"
#include <string>

class Revue : public Document {
private:
    int numero; 
    

public:
    Revue(const std::string& titre, int annee, int numero);

    void afficherInfos() const override;
    int getNumero() const;

    void emprunter() override;
    void restituer() override;
};

#endif