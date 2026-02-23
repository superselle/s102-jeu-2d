
#include "Tuile.h"
#include "Dictionnaire.h"



// Constructeur qui prend le nom du fichier en paramètre
Dictionnaire::Dictionnaire(const string& fichier)
{
    Tuile t;
    // Utilisation de la fonction lireDepuisFichier pour remplir _contenu avec les données lues depuis le fichier
    t.lireDepuisFichier(fichier, _contenu);
}


// Méthode pour afficher les informations de toutes les tuiles du dictionnaire
void Dictionnaire::afficherTuiles()const
{
    cout << " \n nombre de tuiles : " <<  _contenu[0].getNom()  << endl;
    cout << endl;
    for (int i = 1 ; i < _contenu.size() ; i++ )
    {
        cout << "Tuile " << i << " :" << endl;
        _contenu[i].afficher();
        cout << endl;
    }
}
/// recherche dicho pour trouver une Tuile d'un nom donne
bool Dictionnaire::recherche(const string& _nom, Tuile & ind )
{
    int debut = 0;
    int fin = _contenu.size() -1 ;  // Taille du vecteur _contenu
    int milieu ;

    bool found = false;  // Variable pour contrôler la fin de la boucle
    // Utilisation du while pour parcourir le vecteur

    while (!found && debut <= fin )
    {
        milieu = (debut + fin) /2 ;
        if (found = (_nom == _contenu[milieu].getNom())) {
                ind = _contenu[milieu];  // On assigne la tuile trouvée à R
        }
        /// si on n'a pas trouve la valeur, on continue "a droite" ou "a gauche"
        if (!found)
        {
            if ( _nom < _contenu[milieu].getNom())
                fin = milieu - 1; /// aller "a gauche"
            else
                debut = milieu + 1; /// aller "a droite"


        }
    }
    return found;  // Si STOP est true, la tuile a été trouvée
}


