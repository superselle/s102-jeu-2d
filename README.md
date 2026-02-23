<p align="center">
  <img src="https://readme-typing-svg.demolab.com?font=Fira+Code&size=24&duration=2800&pause=900&color=4CAF50&center=true&vCenter=true&width=680&lines=s102+-+Jeu+2D+SDL2+C%2B%2B;Collecte+de+bonus+sur+grille+pixel-art;Code%3A%3ABlocks+%2B+SDL2_image+sur+Windows" alt="Typing SVG" />
</p>

<h1 align="center">🕹️ s102 — Jeu 2D SDL2 en C++</h1>
<p align="center">Projet de jeu 2D sur grille (10x8), avec collisions, bonus à collecter, ennemis mobiles et conditions de victoire/défaite.</p>

<p align="center">
  <img src="https://img.shields.io/badge/Status-Acad%C3%A9mique-2E7D32?style=for-the-badge" alt="Status"/>
  <img src="https://img.shields.io/badge/Lang-C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white" alt="C++"/>
  <img src="https://img.shields.io/badge/Build-Code%3A%3ABlocks-F39C12?style=for-the-badge" alt="CodeBlocks"/>
  <img src="https://img.shields.io/badge/Graphics-SDL2%20%2B%20SDL2__image-6C5CE7?style=for-the-badge" alt="SDL2"/>
  <img src="https://img.shields.io/badge/Platform-Windows-0078D6?style=for-the-badge&logo=windows&logoColor=white" alt="Windows"/>
</p>

---

## 🎯 À propos du projet

Ce projet implémente un mini-jeu **tile-based** en C++ avec SDL2 :

- Déplacement du joueur case par case (16 px).
- Collision avec les obstacles du niveau.
- Collecte de bonus (`Piece`) masqués après ramassage.
- Deux ennemis en patrouille (horizontal/vertical) avec demi-tour aux bords.
- Écran de **Game Over** en cas de collision avec un ennemi.
- Écran **Bravo** lorsque tous les bonus sont ramassés.

> Le projet charge ses données de niveau depuis des fichiers texte (`dictionnaire.txt`, `niveau1.txt`) et ses sprites depuis `assets/`.

---

## ⚠️ Important — Environnement de lancement

> Ce projet a été développé et configuré pour **Code::Blocks**.
>
> ✅ Pour lancer le jeu dans les mêmes conditions, il faut utiliser **Code::Blocks** (projet `s102.cbp`).

Le build est déjà paramétré dans le fichier `s102.cbp` (includes, linker, cibles Debug/Release).

---

## 🛠️ Stack technique

<div align="center">

**Core**

![C++](https://img.shields.io/badge/C%2B%2B-Classes%20%26%20Objets-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![OOP](https://img.shields.io/badge/Architecture-OOP-1E88E5?style=for-the-badge)

**Rendu & Entrées**

![SDL2](https://img.shields.io/badge/SDL2-Rendering-6C5CE7?style=for-the-badge)
![SDL2_image](https://img.shields.io/badge/SDL2__image-PNG%20Loading-8E44AD?style=for-the-badge)

**Données**

![TextFiles](https://img.shields.io/badge/Config-Text%20Files-455A64?style=for-the-badge)
![TileMap](https://img.shields.io/badge/Map-Tile%20Based-2E7D32?style=for-the-badge)

</div>

---

## 🚀 Fonctionnalités implémentées

### 🧍 Joueur
- Déplacement avec les flèches (`↑ ↓ ← →`) sur une grille de 16 px.
- Détection de cases bloquantes (`propriete = solide`).
- Changement de skin avec `Espace`.

### 👾 Ennemis
- Ennemi 1 : déplacement horizontal automatique.
- Ennemi 2 : déplacement vertical automatique.
- Demi-tour automatique lorsqu’un bord de la fenêtre est atteint.

### 🧱 Niveau & objets
- Chargement du dictionnaire de tuiles depuis `assets/dictionnaire.txt`.
- Chargement des objets du niveau depuis `assets/niveau1.txt`.
- Propriétés de tuiles utilisées : `solide`, `normal`, `bonus`.

### 🏁 Conditions de fin
- **Défaite** : collision joueur/ennemi → affichage `gameover.png`.
- **Victoire** : tous les bonus ramassés (`_NbrBonus == 0`) → affichage `bravo.png`.

---

## 🧩 Architecture du projet

```text
s102/
├── assets/
│   ├── dictionnaire.txt      # Dictionnaire des tuiles (nom, spriteX, spriteY, propriété)
│   ├── niveau1.txt           # Composition du niveau (nomTuile, x, y)
│   └── *.png                 # Sprites du jeu
├── include/
│   ├── Dictionnaire.h
│   ├── Niveau.h
│   ├── Objet.h
│   ├── Personnage.h
│   ├── Tuile.h
│   ├── Moteur.h              # Infra SDL2 (non développée par l’auteur gameplay)
│   └── Image.h               # Infra image SDL2 (non développée par l’auteur gameplay)
├── src/
│   ├── Dictionnaire.cpp
│   ├── Niveau.cpp
│   ├── Objet.cpp
│   ├── Personnage.cpp
│   ├── Tuile.cpp
│   ├── main.cpp              # Boucle de jeu, entrées, collisions, win/lose
│   ├── Moteur.cpp            # Infra SDL2
│   └── Image.cpp             # Infra image SDL2
└── s102.cbp                  # Projet Code::Blocks (Debug/Release)
```

---

## ⚙️ Configuration

### Variables d’environnement
Aucune variable d’environnement n’est requise.

### Fichiers de configuration / données

#### `assets/dictionnaire.txt`
Format attendu :

```text
<nombre_de_tuiles>
<NomTuile> <spriteX> <spriteY> <propriete>
```

Exemple :

```text
Arbre_1 6 3 solide
Piece 2 10 bonus
Plancher 0 2 normal
```

#### `assets/niveau1.txt`
Format attendu :

```text
<nombre_d_objets>
<NomTuile> <x> <y>
```

Exemple :

```text
Mur_pierres_4 0 0
Plancher 1 1
Piece 7 6
```

#### `s102.cbp` (Code::Blocks)
Le projet contient déjà :
- Include path : `include`, `SDL2/include/SDL2`
- Link path : `SDL2/lib`
- Libs : `mingw32`, `SDL2main`, `SDL2`, `SDL2_image`

---

## 💻 Installation & lancement (Windows + Code::Blocks)

### 1) Prérequis
- **Code::Blocks** installé (idéalement avec MinGW).
- SDL2 et SDL2_image présents dans le dossier `SDL2/` du projet (déjà inclus ici).

### 2) Ouvrir le projet
- Ouvrir `s102.cbp` dans Code::Blocks.
- Sélectionner la cible `Debug` ou `Release`.

### 3) Vérifier les DLL runtime
Pour exécuter le binaire, les DLL doivent être accessibles (dans le PATH ou à côté de l’exécutable) :
- `SDL2/bin/SDL2.dll`
- `SDL2/bin/SDL2_image.dll`

### 4) Compiler et exécuter
- `Build` puis `Run` directement depuis Code::Blocks.

---

## 🎮 Commandes en jeu

- `↑` : monter
- `↓` : descendre
- `←` : aller à gauche
- `→` : aller à droite
- `Espace` : changer de skin
- `Échap` / fermeture fenêtre : quitter

---

### Zone d’aperçu

<p align="center">
  <img src="assets/screenshots/game.png" alt="Gameplay (ajouter l'image pour affichage)" width="720"/>
</p>

---

## 🙌 Crédits de développement

- **Fonctionnalités gameplay développées** : logique du jeu (`main`, `Niveau`, `Objet`, `Tuile`, `Dictionnaire`, `Personnage`).
- **Non développé par l’auteur gameplay** : couche SDL2/moteur (`Moteur.cpp/.h`) et gestion d’images (`Image.cpp/.h`).

---

## 📄 Licence

Ce projet est distribué sous licence **propriétaire / tous droits réservés**.

Voir le fichier `LICENSE` pour les conditions complètes d’utilisation.

