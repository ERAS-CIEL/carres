#include <iostream>
#include "carre.h"
using namespace std;

int main()
{
    CCarre c1;

    // Affectation des valeurs
    c1.Setsx(10);
    c1.Setsy(25);
    c1.Setcote(50);

    // Affichage via la méthode Afficher()
    c1.Afficher();

    // Test et affichage des valeurs retournées par les méthodes Get()
    cout << endl << "Verification avec les methodes Get :" << endl;
    cout << "  Valeur de sx   : " << c1.Getsx() << endl;
    cout << "  Valeur de sy   : " << c1.Getsy() << endl;
    cout << "  Valeur de cote : " << c1.GetCote() << endl;

    return 0;
}
