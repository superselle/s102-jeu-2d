#ifndef DICTIONNAIRE_H_INCLUDED
#define DICTIONNAIRE_H_INCLUDED
#include <iostream>
#include "Tuile.h"
#include <string>
#include <vector>
using namespace std;

class Dictionnaire {
    vector <Tuile> _contenu;
public :

    Dictionnaire(const string& fichier);
    void afficherTuiles() const;
    bool recherche(const string& _nom, Tuile& ind);
};



#endif // DICTIONNAIRE_H_INCLUDED
