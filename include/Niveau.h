#ifndef NIVEAU_H_INCLUDED
#define NIVEAU_H_INCLUDED
#include "Objet.h"

class Niveau {

    vector <Objet> _ObjNiv;
    int _NbrBonus;


public :

    Niveau();
    Niveau(const Image& Image, const string &NomFichier,  Dictionnaire &Dico );
    void dessiner() const;
    bool caseEstLibre(int x, int y) const;
    int getBonus ();
    int verifierPropriete(int x, int y, string Propriete)const ;
    void testerBonusEtPrendre(int x, int y);
    bool gagner();
};

#endif // NIVEAU_H_INCLUDED
