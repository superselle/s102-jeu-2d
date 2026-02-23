#ifndef PERSONNAGE_H_INCLUDED
#define PERSONNAGE_H_INCLUDED
#include <iostream>
#include "Image.h"
#include <string>
#include "Niveau.h"
using namespace std;

class Personnage
{
    int _x, _y, _skin_x, _skin_y;
    Image _image;

public :
    Personnage();
    Personnage(Moteur& moteur, const string& nomDuFichier, int x, int y, int skin_x, int skin_y);

    void dessine   (int x, int y) const ;
    int allerDroite(int x, int y, const Niveau& niveau);
    int allerGauche(int x, int y, const Niveau& niveau);
    int allerHaut  (int x, int y, const Niveau& niveau);
    int allerBas   (int x, int y, const Niveau& niveau);
    bool BordAtteint(int coordonnee, int coordonnee_max);
    void changerSkin(int skin_x, int skin_y);
    int avancer(int& , int , int& );
    bool collisionAvec(int autreX, int autreY) const;
};





#endif // PERSONNAGE_H_INCLUDED
