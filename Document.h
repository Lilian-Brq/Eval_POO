#ifndef DOCUMENT_H
#define DOCUMENT_H

#include <string>
#include "IEmpruntable.h"

class Document : public IEmpruntable {
private:
    std::string titre;
    int annee;

public:
    Document(const std::string& titre, int annee);

    virtual void afficherInfos() const = 0;
    
    std::string getTitre() const;
    int getAnnee() const;
};

#endif