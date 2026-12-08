#include <iostream>
#include "carre.h"

using namespace std;

CCarre::CCarre()
{
    sx = 0;
    sy = 0;
    cote = 0;
}

CCarre::CCarre(int sx1, int sy1, int cote1)
{
    sx = sx1;
    sy = sy1;
    cote = cote1;
}

void CCarre::Setsx(int sx1)
{
    sx = sx1;
}

void CCarre::Setsy(int sy1)
{
    sy = sy1;
}

void CCarre::Setcote(int cote1)
{
    cote = cote1;
}

void CCarre::Afficher()
{
    cout << "Caracteristiques du carre :" << endl;
    cout << "  Sommet superieur gauche : (" << sx << ", " << sy << ")" << endl;
    cout << "  Cote : " << cote << " pixels" << endl;
}

int CCarre::Getsx()
{
    return sx;
}

int CCarre::Getsy()
{
    return sy;
}

int CCarre::GetCote()
{
    return cote;
}

void CCarre::Deplacer(char direction, int saut)
{
    switch (direction)
    {
    case 'n':
        sy = sy - saut;
        break;

    case 's':
        sy = sy + saut;
        break;

    case 'o':
        sx = sx - saut;
        break;

    case 'e':
        sx = sx + saut;
        break;
    }
}

void CCarre::Deplacer(int dx, int dy)
{
    sx = sx + dx;
    sy = sy + dy;
}
