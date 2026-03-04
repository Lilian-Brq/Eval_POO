#ifndef IEMPRUNTABLE_H
#define IEMPRUNTABLE_H

class IEmpruntable {
protected:
    bool estEmprunte = false;

public:
    virtual void emprunter() = 0;
    virtual void restituer() = 0;
    
    bool estEmpruntable() const {
        return estEmprunte;
    }

    virtual ~IEmpruntable() {}
};

#endif