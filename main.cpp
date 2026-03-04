#include "Document.h"
#include "Livre.h"
#include "Revue.h"
#include <iostream>
#include <vector>

int main() {
    std::vector<Document*> documents;

    documents.push_back(new Livre("Pokemon", 1999, "Satoshi Tajiri"));
    documents.push_back(new Revue("Hebdo", 2026, 167));

    for (Document* d : documents) {
        d->afficherInfos();
        d->emprunter();

        d->emprunter(); /* Je fais un 2e appel a emprunter() 
                           pour tester qu'on ne r'emprunte 
                           pas le livre */
        d->restituer();
    }

    for (Document* d : documents) delete d;
    return 0;
}

