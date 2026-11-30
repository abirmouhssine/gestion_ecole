#include <stdio.h>
#include "etudiant.h"
#include "stats.h"

void afficher_etudiant(const Etudiant *e)
{
    printf("\n-----------------------------\n");
    printf("ID : %d\n", e->id);
    printf("Nom : %s\n", e->nom);

    for (int i = 0; i < NB_NOTES_MAX; i++)
    {
        printf("Note %d : %.2f\n", i + 1, e->notes[i]);
    }

    double moyenne = calculer_moyenne(e->notes, NB_NOTES_MAX);

    printf("Moyenne : %.2f\n", moyenne);
    printf("Mention : %s\n", determiner_mention(moyenne));

    printf("-----------------------------\n");
}