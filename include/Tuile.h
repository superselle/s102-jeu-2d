#ifndef TUILE_H_INCLUDED
#define TUILE_H_INCLUDED
#include <iostream>
#include <string>
#include <vector>
using namespace std;



class Tuile
{
    string _nom;
    int _x;
    int _y;
    string _propriete;

public :
    Tuile();
    // Constructeur : initialise la tuile avec un nom, une position (x, y) et une propriété
    Tuile( const string&nom, int x, int y, const string&propriete);

    // Getter pour chaque attribut
    string getNom() const;        // Retourne le nom de la tuile
    int getX() const;             // Retourne la coordonnée X
    int getY() const;             // Retourne la coordonnée Y
    string getPropriete() const;  // Retourne la propriété de la tuile

    // Fonction d'affichage des informations sur la tuile
    void afficher() const;

    // Méthode pour lire les tuiles depuis un fichier texte
    void lireDepuisFichier(const string& fichier, vector<Tuile>& tuiles);

};

#endif // TUILE_H_INCLUDED
