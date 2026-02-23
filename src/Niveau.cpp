#include "Tuile.h"
#include "Dictionnaire.h"
#include "Niveau.h"
#include <fstream>
#include <sstream>



Niveau::Niveau()
{
    // Option 1 : Laisser vide si aucun comportement spécifique n'est nécessaire
    // Option 2 : Initialiser des valeurs par défaut
}




Niveau::Niveau(const Image& Image, const string &NomFichier, Dictionnaire &Dico )
{


    ifstream input(NomFichier); // Ouverture du fichier en mode lecture

    if (!input)   // Vérifie si le fichier s'ouvre correctement
    {
        cerr << "Erreur lors de l'ouverture du fichier " << NomFichier << endl;
        return;
    }

    string ligne;
    while (getline(input, ligne))   // Lire chaque ligne du fichier
    {
        stringstream ss(ligne);
        string nomObjet;
        int x, y;

        ss >> nomObjet >> x >> y; // Extraction des informations depuis la ligne

        // Création d'une Objet à partir des données lues
        _ObjNiv.push_back(Objet(Image, nomObjet, Dico, x * 16, y * 16));
    }

    input.close(); // Fermeture du fichier
}

void Niveau::dessiner() const
{
    for (int i = 0 ; i  < _ObjNiv.size() ; i++ )   // Parcourt tous les objets du niveau
    {
        if ( _ObjNiv[i].getPropriete() != "cacher" )  _ObjNiv[i].dessiner(); // Appelle la méthode dessine() de chaque Objet

    }
}

bool Niveau::caseEstLibre(int x, int y) const
{
    return (verifierPropriete(x, y, "solide") == -1) ;

}
int Niveau::getBonus ()
{
    _NbrBonus = 0;
    for ( int i = 1; i < _ObjNiv.size() ; i++ )
    {
        if ( _ObjNiv[i].getPropriete() == "bonus" ) _NbrBonus++;
    }
    return _NbrBonus;
}

void Niveau::testerBonusEtPrendre(int x, int y) {
    int ind = verifierPropriete(x, y, "bonus");
    if (ind != -1) {
        cout << "x = " << _ObjNiv[ind].getX() << " y = " << _ObjNiv[ind].getY()
             << " propriete =    " << _ObjNiv[ind].getPropriete() << endl;

        if (_NbrBonus == 1) {
            cout << "Wow ! Vous venez de récupérer le dernier bonus ! Bien joué !" << endl;
        }

        _NbrBonus--;
        _ObjNiv[ind].setPropriete("cacher");
        cout << "-------------------------    " << _ObjNiv[ind].getPropriete() << endl;
        cout << "Nombre de bonus restant : " << _NbrBonus << endl;
    }
}


int Niveau::verifierPropriete(int x, int y, string Propriete)const
{
    int ind = -1;
    for (int i = 0 ; i  < _ObjNiv.size() ; i++ )   // Parcourt tous les objets du niveau
    {
        if (_ObjNiv[i].getPropriete() == Propriete)
        {
            if  ( x == _ObjNiv[i].getX() && y == _ObjNiv[i].getY() )
            {
                ind = i;
            }
        }
    }
    return ind ;

}


bool Niveau::gagner() {
return _NbrBonus == 0;
}
