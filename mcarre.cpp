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

    CCarre c2;
    cout << endl << "Carre c2 (constructeur par defaut) :" << endl;
    c2.Afficher();

    CCarre c3(100, 200, 75);
    cout << endl << "Carre c3 (constructeur parametre) :" << endl;
    c3.Afficher();

    // =========================================================
    // Etape 8 : Allocation dynamique sur le tas avec new / delete (Commit #9)
    // =========================================================
    cout << endl << "=========================================" << endl;
    cout << "--- Test en allocation dynamique (tas) ---" << endl;

    // 1. Test avec le constructeur par défaut sur le tas
    CCarre* pCarre1 = new CCarre();
    cout << endl << "Carre dynamique 1 (constructeur par defaut) :" << endl;
    pCarre1->Afficher();

    // Utilisation des setters et de Deplacer via l'opérateur ->
    pCarre1->Setsx(15);
    pCarre1->Setsy(30);
    pCarre1->Setcote(40);
    pCarre1->Deplacer('s', 10); // sy passe de 30 à 40
    cout << "Apres modification et deplacement Sud de 10 :" << endl;
    pCarre1->Afficher();

    // Libération de la mémoire
    delete pCarre1;

    // 2. Test avec le constructeur paramétré sur le tas
    CCarre* pCarre2 = new CCarre(50, 60, 120);
    cout << endl << "Carre dynamique 2 (constructeur parametre) :" << endl;
    pCarre2->Afficher();

    pCarre2->Deplacer(20, -10); // Position passe à (70, 50)
    cout << "Apres deplacement vecteur (20, -10) :" << endl;
    pCarre2->Afficher();
    cout << "Verification cote avec GetCote() : " << pCarre2->GetCote() << " pixels" << endl;

    // Libération de la mémoire
    delete pCarre2;

    return 0;
}
