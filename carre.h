#pragma once

class CCarre
{
private:
    int sx;
    int sy;
    int cote;

public:
    // Fonction : Constructeur par défaut, initialise les attributs à 0
    // Paramètre en entrée : aucun
    // Paramètre en sortie : aucun
    // Valeur de retour : aucune
    CCarre();

    // Fonction : Constructeur paramétré, initialise les attributs avec les valeurs passées
    // Paramètres en entrée :
    //   - sx1 : coordonnée X initiale en pixels (entier)
    //   - sy1 : coordonnée Y initiale en pixels (entier)
    //   - cote1 : longueur initiale du côté en pixels (entier)
    // Paramètre en sortie : aucun
    // Valeur de retour : aucune
    CCarre(int sx1, int sy1, int cote1);

    // Fonction : Affecte une nouvelle valeur à la coordonnée X du sommet supérieur gauche
    // Paramètre en entrée : sx1 (entier, coordonnée X en pixels)
    // Paramètre en sortie : aucun
    // Valeur de retour : aucune (void)
    void Setsx(int sx1);

    // Fonction : Affecte une nouvelle valeur à la coordonnée Y du sommet supérieur gauche
    // Paramètre en entrée : sy1 (entier, coordonnée Y en pixels)
    // Paramètre en sortie : aucun
    // Valeur de retour : aucune (void)
    void Setsy(int sy1);

    // Fonction : Affecte une nouvelle valeur à la longueur du côté du carré
    // Paramètre en entrée : cote1 (entier, taille du côté en pixels)
    // Paramètre en sortie : aucun
    // Valeur de retour : aucune (void)
    void Setcote(int cote1);

    // Fonction : Affiche dans la console les caractéristiques du carré (sx, sy et cote)
    // Paramètre en entrée : aucun
    // Paramètre en sortie : aucun
    // Valeur de retour : aucune (void)
    void Afficher();

    // Fonction : Retourne la coordonnée X du sommet supérieur gauche
    // Paramètre en entrée : aucun
    // Paramètre en sortie : aucun
    // Valeur de retour : sx (entier)
    int Getsx();

    // Fonction : Retourne la coordonnée Y du sommet supérieur gauche
    // Paramètre en entrée : aucun
    // Paramètre en sortie : aucun
    // Valeur de retour : sy (entier)
    int Getsy();

    // Fonction : Retourne la longueur du côté du carré
    // Paramètre en entrée : aucun
    // Paramètre en sortie : aucun
    // Valeur de retour : cote (entier)
    int GetCote();

    // "Déplace" le carré sans le dessiner. Les attributs sx et sy
    // sont modifiés en ajoutant ou retranchant la valeur de saut en fonction de
    // la direction : par ex direction nord saut=2 sy=sy-2
    // Entrées :
    //   - direction : vaut 'n' si nord, 's' si sud, 'o' si ouest, 'e' si est
    //   - saut : nombre de pixels de déplacement du carré
    // Sortie : Aucune
    void Deplacer(char direction, int saut);

    // Fonction : Déplace le carré selon un vecteur de déplacement (dx, dy)
    // Paramètres en entrée :
    //   - dx : déplacement horizontal en pixels (entier)
    //   - dy : déplacement vertical en pixels (entier)
    // Paramètre en sortie : aucun
    // Valeur de retour : aucune (void)
    void Deplacer(int dx, int dy);
};
