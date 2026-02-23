#include "Tuile.h"
#include <fstream>
#include <sstream>


Tuile::Tuile()
{
    _nom = "";
    _x  = 0;
    _y = 0;
    _propriete = "";

}

Tuile::Tuile(const string&nom, int x, int y, const string&propriete)
{
    _nom = nom;
    _x = x;
    _y = y;
    _propriete = propriete;



}

// Get pour chaque attribut
string Tuile::getNom() const
{
    return _nom;
}

int Tuile::getX() const
{
    return _x;
}

int Tuile::getY() const
{
    return _y;
}

string Tuile::getPropriete() const
{
    return _propriete;
}

// Fonction pour afficher les détails de la tuile
void Tuile::afficher() const
{
    cout << "Nom: " << _nom << ", Position: (" << _x << ", " << _y << "), Propriete: " << _propriete << endl;
}


// Méthode pour lire les tuiles depuis un fichier texte
void Tuile::lireDepuisFichier(const string& fichier, vector<Tuile>& tuiles)
{
    ifstream input(fichier); // Ouverture du fichier en mode lecture

    if (!input)   // Vérifie si le fichier s'ouvre correctement
    {
        cerr << "Erreur lors de l'ouverture du fichier " << fichier << endl;
        return;
    }

    string ligne;
    while (getline(input, ligne))   // Lire chaque ligne du fichier
    {
        stringstream ss(ligne);
        string nom, propriete;
        int x, y;

        ss >> nom >> x >> y >> propriete; // Extraction des informations depuis la ligne

        // Création d'une tuile à partir des données lues
        tuiles.push_back(Tuile(nom, x, y, propriete));
    }

    input.close(); // Fermeture du fichier
}
