#include <string>
#include "Objet.h"
#include "Image.h"
#include "Dictionnaire.h"
using namespace std;



Objet::Objet(const Image& Image,const string&nom, Dictionnaire& Dico,  int x, int y){

    _Image = Image;

    Tuile tuileTrouvee(" ", 0, 0, " ");

    _x = x;
    _y = y;

    if (Dico.recherche(nom, tuileTrouvee)) {

        // Récupère les coordonnées du rectangle à sélectionner

        int largeur = tuileTrouvee.getX()*16 ;
        int hauteur = tuileTrouvee.getY()*16 ;


        // Sélectionne le rectangle correspondant dans l'image
        _Image.selectionnerRectangle(largeur, hauteur,16, 16);

        // Stocke la propriété de la tuile
        _propriete = tuileTrouvee.getPropriete();

    } else {
        _propriete = "Aucune propriété trouvée"; // Défaut si la recherche échoue
    }
}

void Objet::dessiner() const {
    _Image.dessiner(_x,_y); // Utilise les coordonnées internes de l'objet
}




// Méthode pour obtenir la position X
int Objet::getX() const {
    return _x;
}

// Méthode pour obtenir la position Y
int Objet::getY() const {
    return _y;
}

// Méthode pour obtenir la propriété de l'objet
string Objet::getPropriete() const {
    return _propriete;
}


void Objet::setPropriete(const string& propriete) {
    _propriete = propriete;
}


