#include <stdio.h>
#include "etudiant.h"
#include "stats.h"

int main()
{
    Etudiant e1 = {
        1,
        "Ahmed",
        {15, 14, 16, 13}
    };

    Etudiant e2 = {
        2,
        "Sara",
        {18, 17, 16, 19}
    };

    afficher_etudiant(&e1);
    afficher_etudiant(&e2);

    return 0;
}