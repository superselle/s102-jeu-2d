#ifndef OBJET_H_INCLUDED
#define OBJET_H_INCLUDED
#include "Image.h"
#include <string>
#include "Dictionnaire.h"
using namespace std;
class Objet {

    Image _Image;
    int _x;
    int _y;
    string _propriete;

public :
    Objet(const Image& Image, const string&nom, Dictionnaire& Dico,  int x, int y);

// Méthodes pour obtenir des informations sur l'objet
    void dessiner() const; // Affiche l'objet
    int getX() const;      // Retourne la position X
    int getY() const;      // Retourne la position Y
    string getPropriete() const; // Retourne la propriété de l'objet
    void setPropriete(const string& propriete);



};

#endif // OBJET_H_INCLUDED
