#include <iostream>
#include "carre.h"
using namespace std;

int main()
{
    // Déclaration (instanciation) d'un objet c1 de type CCarre
    CCarre c1;

    // Affectation des valeurs via les méthodes Set...
    c1.Setsx(10);
    c1.Setsy(25);
    c1.Setcote(50);

    // Affichage des caractéristiques du carré
    c1.Afficher();

    return 0;
}
