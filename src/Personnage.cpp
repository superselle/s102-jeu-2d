
#include "Personnage.h"
#include "Image.h"
#include "Niveau.h"

Personnage::Personnage(Moteur& moteur, const string& nomDuFichier, int x, int y, int skin_x, int skin_y)
{

    _skin_x = skin_x;
    _skin_y = skin_y ;
    _x = x;
    _y = y;
    _image = Image(moteur, nomDuFichier);

    _image.selectionnerRectangle(_skin_x * 16, _skin_y * 16, 16, 16);
}



void Personnage::dessine(int x, int y) const
{
    _image.dessiner(x, y);
}

int Personnage::allerDroite(int x, int y, const Niveau& niveau)
{
    if (niveau.caseEstLibre(_x + 16, _y)) { // Vérifie si la case à droite est libre
        x += 16;
    }
    return x;
}

int Personnage::allerGauche(int x, int y, const Niveau& niveau)
{
    if (niveau.caseEstLibre(_x - 16, _y)) { // Vérifie si la case à gauche est libre
        x -= 16;
    }
    return x;
}

int Personnage::allerHaut(int x, int y, const Niveau& niveau)
{
    if (niveau.caseEstLibre(_x, _y - 16)) { // Vérifie si la case en haut est libre
        y -= 16;
    }
    return y;
}

int Personnage::allerBas(int x, int y, const Niveau& niveau)
{
    if (niveau.caseEstLibre(_x, _y + 16)) { // Vérifie si la case en bas est libre
        y += 16;
    }
    return y;
}



bool Personnage::BordAtteint(int coordonnee, int coordonnee_max)
{

    return (coordonnee < 0 || coordonnee >= coordonnee_max );
}


void Personnage::changerSkin(int skin_x, int skin_y)
{
    _skin_x = skin_x;
    _skin_y = skin_y;
}

bool Personnage::collisionAvec(int autreX, int autreY) const
{
    // Vérifie si les positions (x, y) se chevauchent
    return (_x == autreX && _y == autreY);
}

int Personnage::avancer(int& coordonnee, int limite, int& direction)
{
    // Vérifie si le prochain déplacement dépasse les limites
    if (BordAtteint(coordonnee + direction * 16, limite))
    {
        direction *= -1; // Change la direction
    }

    // Met à jour la coordonnée uniquement après vérification
    coordonnee += direction * 16;
    return coordonnee;
}


/*

int Personnage::allerDroite(int x, int limiteX)
{
    x += 16;
    if (BordAtteint(x, limiteX)) x = 0; // Réinitialisation si le bord droit est atteint
    return x;
}


int Personnage::allerGauche(int x, int limiteX)
{
    x -= 16;
    if (BordAtteint(x, limiteX)) x = limiteX - 16; // Réinitialisation si le bord gauche est atteint
    return x;
}


int Personnage::allerHaut(int y, int limiteY)
{
    y -= 16;
    if (BordAtteint(y, limiteY)) y = limiteY - 16; // Réinitialisation si le bord haut est atteint
    return y;
}


int Personnage::allerBas(int y, int limiteY)
{
    y += 16;
    if (BordAtteint(y, limiteY)) y = 0; // Réinitialisation si le bord bas est atteint
    return y;
}

*/


