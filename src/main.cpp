#include <vector>
#include "Personnage.h"
#include "Moteur.h"
#include "Image.h"
#include "Dictionnaire.h"
#include "Niveau.h"
using namespace std;

int main(int, char**) // Version special du main, ne pas modifier
{
    // Constantes
    const int PAS = 16;
    const int cordonnee_maxX = LARGEUR_FENETRE;
    const int Pos_Ennemi_Init = 4 * PAS;
    const int cordonnee_maxY = HAUTEUR_FENETRE;

    bool GameOver = false;
    // Variables du joueur
    int Pos_persoX = 2 * PAS ;
    int Pos_persoY = 2 * PAS ;
    int Mouv_Perso = 0;
    int Skin_Y = 1;

    // Position et direction des ennemis
    int ennemie1X = 5 * PAS;
    int ennemie2Y = 5 * PAS;
    int directionEnnemi1X = 1; // Direction initiale de l'ennemi 1
    int directionEnnemi2Y = 1; // Direction initiale de l'ennemi 2

    int NbrBonus = 0;



    // Initialisation du jeu
    Moteur moteur("Mon super jeu vidéo");

    // TODO: charger images, creer personnages, etc.

    cout << endl;
    cout << "-------------------------   Test de la declaration et initialisation de plusieurs images    -------------------------" << endl;
    cout << endl;

    Image image_fond;

    try
    {
        image_fond = Image(moteur, "assets/fond.png");
        cout << "Image chargee avec succes !" << endl;
    }
    catch (runtime_error)
    {
        cout << " erreur" << endl;
    }

    Image image_coffre_ferme;
    try
    {
        image_coffre_ferme = Image(moteur, "assets/coffre_ferme.png");
        cout << "Image chargee avec succes !" << endl;
    }
    catch (runtime_error)
    {
        cout << " erreur" << endl;
    }
    Image image_coffre_ouvert;
    try
    {
        image_coffre_ouvert = Image(moteur, "assets/coffre_ouvert.png");
        cout << "Image chargee avec succes !" << endl;
    }
    catch (runtime_error)
    {
        cout << " erreur" << endl;
    }
    Image Niveau1;
    try
    {
        Niveau1 = Image(moteur, "assets/objets.png");
        cout << "Image chargee avec succes !" << endl;
    }
    catch (runtime_error)
    {
        cout << " erreur" << endl;
    }
    Image GameOver1;
    GameOver1 = Image(moteur, "assets/gameover.png");
    Image bravo;
    bravo = Image(moteur, "assets/bravo.png");

// creations des objets dites 'tuiles'

    Dictionnaire dictionnaire("assets/dictionnaire.txt");


// creation du niveau en cours

    Niveau niveau(Niveau1, "assets/niveau1.txt", dictionnaire) ;



    cout << endl;
    cout << "-------------------------   Test de la declaration et initialisation de plusieurs personanages    -------------------" << endl;
    cout << endl;

// Création du personnage
    Personnage chevalier = Personnage(moteur, "assets/personnages.png", Pos_persoX, Pos_persoY, Skin_Y, Mouv_Perso);


// Creation des ennemies
    Personnage ennemie1(moteur, "assets/personnages.png", ennemie1X, Pos_Ennemi_Init, 5, 4);
    Personnage ennemie2(moteur, "assets/personnages.png",Pos_Ennemi_Init, ennemie2Y, 1, 4);










// afffichage du dictionnaire

    cout << endl;
    cout << "-------------------------   Test de la fonction afficherTuile    -------------------" << endl;
    cout << endl;

    dictionnaire.afficherTuiles();




            cout << endl;
            cout << "-------------------------   Test de la fonction recherche une tuile dans un dictionnaire   -------------------------" << endl;
            cout << endl;

// Déclaration d'une variable pour stocker la tuile trouvée
            Tuile tuileTrouvee(" ", 0, 0, " ");

            // Test de la recherche d'une tuile qui existe
            try
            {
                cout << "recherche dune tuile nommee 'Arbre_1' : " << endl;
                if (dictionnaire.recherche("Arbre_1", tuileTrouvee))
                {
                    cout << "Tuile trouvee ! ";
                    tuileTrouvee.afficher();  // Affiche les détails de la tuile trouvée
                }
                else
                {
                    cout << "Tuile non trouvee!" << endl;
                }
            }
            catch (const exception& e)
            {
                cout << "Erreur lors de la recherche : " << e.what() << endl;
            }
            cout << endl;
            // Test de la recherche d'une tuile qui n'existe pas
            try
            {
                cout << "recherche dune tuile nommee 'NonExistant' : " << endl;
                if (dictionnaire.recherche("NonExistant", tuileTrouvee))
                {
                    cout << "Tuile trouvee : ";
                    tuileTrouvee.afficher(); // Affiche les détails de la tuile trouvée
                }
                else
                {
                    cout << "Tuile non trouvee!" << endl;
                }
            }
            catch (const exception& e)
            {
                cout << "Erreur lors de la recherche : " << e.what() << endl;
            }
            cout << "nombre total de bonus a COLLECTER DANS CE NIVEAU : " << niveau.getBonus() << endl;



    // Boucle de jeu, appelee a chaque fois que l'ecran doit etre mis a jour
    // (en general, 60 fois par seconde)
    bool quitter = false;
    while (!quitter)
    {
        // I. Gestion des evenements
        Evenement evenement = moteur.evenementRecu();
        while (evenement != AUCUN)
        {
            switch (evenement)
            {
            // QUITTER = croix de la fenetre ou Echap
            case QUITTER_APPUYE:
                quitter = true;
                break;
            // TODO: gerer les autres evenements
            case ESPACE_APPUYE:


                ( Skin_Y > 7 ? Skin_Y = 0 : Skin_Y += 3 );
                chevalier = Personnage(moteur, "assets/personnages.png", Pos_persoX, Pos_persoY, Skin_Y, Mouv_Perso);
                break;

            case DROITE_APPUYE:
                Pos_persoX = chevalier.allerDroite(Pos_persoX, Pos_persoY, niveau);
                Mouv_Perso = 2;
                chevalier = Personnage(moteur, "assets/personnages.png", Pos_persoX, Pos_persoY, Skin_Y, Mouv_Perso); // Skin pour aller à droite

                break;

            case GAUCHE_APPUYE:
                Pos_persoX = chevalier.allerGauche(Pos_persoX, Pos_persoY, niveau);
                Mouv_Perso = 1;
                chevalier = Personnage(moteur, "assets/personnages.png", Pos_persoX, Pos_persoY, Skin_Y, Mouv_Perso); // Skin pour aller à gauche
                break;

            case HAUT_APPUYE:
                Pos_persoY = chevalier.allerHaut(Pos_persoX, Pos_persoY, niveau);
                Mouv_Perso = 3;
                chevalier = Personnage(moteur, "assets/personnages.png", Pos_persoX, Pos_persoY, Skin_Y, Mouv_Perso); // Skin pour aller en haut
                break;

            case BAS_APPUYE:
                Pos_persoY = chevalier.allerBas(Pos_persoX, Pos_persoY, niveau);
                Mouv_Perso = 0;
                chevalier = Personnage(moteur, "assets/personnages.png", Pos_persoX, Pos_persoY, Skin_Y, Mouv_Perso); // Skin pour aller en bas
                break;
            default:
                break;
            }

// bout de code permettant de faire avancer les ennemies  horizontalement ou verticalement en faisanr demi tour sils atteignent le bord

            if (moteur.animationsAmettreAjour())
            {
                ennemie1X = ennemie1.avancer(ennemie1X, cordonnee_maxX, directionEnnemi1X); // Déplacement horizontal
                ennemie2Y = ennemie2.avancer(ennemie2Y, cordonnee_maxY, directionEnnemi2Y); // Déplacement vertical
                niveau.testerBonusEtPrendre(Pos_persoX, Pos_persoY);

                // Vérification des collisions avec les ennemis

                if (chevalier.collisionAvec(ennemie1X, Pos_Ennemi_Init) || chevalier.collisionAvec(Pos_Ennemi_Init, ennemie2Y))
                {
                    cout << "Collision avec l'ennemi  ! Reinitialisation du joueur et de l'ennemi ." << endl;

                    GameOver1.dessiner(2 * PAS, 2 * PAS);
                    moteur.finaliserRendu();
                    moteur.attendre(1);
                    quitter = true;
                }


            }





            evenement = moteur.evenementRecu();
        }





        // II. Mise à jour de l'état du jeu

        // TODO: faire bouger vos personnages, etc.

        // III. Generation de l'image à afficher




        moteur.initialiserRendu(); // efface ce qui avait ete affiche precedemment et reinitalise en ecran noir

        // TODO: afficher vos personnages, objets, etc.

        //image_fond.dessiner(0, 0);

        niveau.dessiner();


        // Dessiner les personnages
        chevalier.dessine(Pos_persoX, Pos_persoY);
        ennemie1.dessine(ennemie1X, Pos_Ennemi_Init);
        ennemie2.dessine(Pos_Ennemi_Init, ennemie2Y);


if ( niveau.gagner() ) {

            bravo.dessiner(2 * PAS, 2 * PAS);
            moteur.finaliserRendu();
            moteur.attendre(1);
            quitter = true;
}

        /*
          Affiche l'image en se cadencant sur la frequence de
          rafraichissement de l'ecran (donc va en general mettre le
          programme en pause jusqu'a ce que l'ecran soit rafraichi). En
          general, 60 images fois par seconde, mais ca peut dependre du
          materiel
        */
        moteur.finaliserRendu();
    }

    return 0;
}
