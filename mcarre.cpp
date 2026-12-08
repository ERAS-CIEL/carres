#include <iostream>
#include "carre.h"

using namespace std;

int main()
{
    CCarre c1;

    // Test des setters (Commit #3)
    c1.Setsx(10);
    c1.Setsy(25);
    c1.Setcote(50);

    // Test de Afficher (Commit #3)
    cout << "--- Position initiale ---" << endl;
    c1.Afficher();

    // Test des getters (Commit #4)
    cout << endl << "--- Verification avec les methodes Get ---" << endl;
    cout << "  Valeur de sx   : " << c1.Getsx() << endl;
    cout << "  Valeur de sy   : " << c1.Getsy() << endl;
    cout << "  Valeur de cote : " << c1.GetCote() << endl;

    // Test de Deplacer(direction, saut) (Commit #5)
    c1.Deplacer('n', 5);
    cout << endl << "--- Apres deplacement Nord de 5 pixels ---" << endl;
    c1.Afficher();

    c1.Deplacer('e', 15);
    cout << endl << "--- Apres deplacement Est de 15 pixels ---" << endl;
    c1.Afficher();

    // Test de la surcharge Deplacer(dx, dy) (Commit #6)
    c1.Deplacer(-10, 30);
    cout << endl << "--- Apres deplacement par vecteur (-10, 30) ---" << endl;
    c1.Afficher();

    // =========================================================
    // Etape 6 : Tableau de 4 carres (Commit #7)
    // =========================================================
    CCarre tabCarres[4];

    for (int i = 0; i < 4; i++)
    {
        tabCarres[i].Setsx((i + 1) * 10);
        tabCarres[i].Setsy((i + 1) * 20);
        tabCarres[i].Setcote((i + 1) * 15);
    }

    cout << endl << "=========================================" << endl;
    cout << "--- Affichage du tableau de 4 carres ---" << endl;
    for (int i = 0; i < 4; i++)
    {
        cout << endl << "Carre numero " << i + 1 << " :" << endl;
        tabCarres[i].Afficher();
    }

    // =========================================================
    // Etape 7 : Test des constructeurs (Commit #8)
    // =========================================================
    cout << endl << "=========================================" << endl;
    cout << "--- Test des constructeurs ---" << endl;

    // Appel automatique du constructeur par défaut (initialise à 0, 0, 0)
    CCarre c2;
    cout << endl << "Carre c2 (constructeur par defaut) :" << endl;
    c2.Afficher();

    // Appel automatique du constructeur paramétré (initialise à 100, 200, 75)
    CCarre c3(100, 200, 75);
    cout << endl << "Carre c3 (constructeur parametre) :" << endl;
    c3.Afficher();

    return 0;
}
