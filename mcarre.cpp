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
    // Position actuelle avant appel : (25, 20)
    // Avec dx = -10 et dy = 30, la nouvelle position doit être (15, 50)
    c1.Deplacer(-10, 30);
    cout << endl << "--- Apres deplacement par vecteur (-10, 30) ---" << endl;
    c1.Afficher();

    return 0;
}
