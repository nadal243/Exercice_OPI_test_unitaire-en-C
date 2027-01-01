#include "fonctions.h"
#include <stdio.h>

// Exercice 1
int trois_plus_grandes(int *valeurs, int taille, int *plus_grandes)
{
    int i;
    int a, b, c;

    // Vérification des cas d'erreur 
    if (valeurs == NULL || plus_grandes == NULL || taille < 3) {
        return 1;
    }

    // Initialisation avec les 3 premières valeurs triées
    a = valeurs[0];
    b = valeurs[1];
    c = valeurs[2];

    if (a < b) { 
        int tmp = a; 
        a = b; 
        b = tmp; 
    }
    if (b < c) { 
        int tmp = b; 
        b = c; 
        c = tmp; 
    }
    if (a < b) { 
        int tmp = a; 
        a = b; 
        b = tmp; 
    }

    // Parcours du reste du tableau (de l'indice 3 à taille - 1)
    for (i = 3; i < taille; i++) {
        int v = valeurs[i];
        if (v >= a) {
            c = b;
            b = a;
            a = v;
        } else if (v >= b) {
            c = b;
            b = v;
        } else if (v >= c) {
            c = v;
        }
    }

    // Écriture du résultat dans le tableau de sortie 
    plus_grandes[0] = a;
    plus_grandes[1] = b;
    plus_grandes[2] = c;

    return 0;
}

// Exercice 2
int n_plus_grande_valeur(int *valeurs, int taille,
                         int nombre, int *plus_grandes)
{
    int i, j;
    int nb_places = 0;

    // Vérification des cas d'erreur 
    if (valeurs == NULL || plus_grandes == NULL ||
        taille <= 0 || nombre <= 0 || nombre > taille) {
        return 1;
    }

    // Parcours de toutes les valeurs 
    for (i = 0; i < taille; i++) {
        int v = valeurs[i];

        if (nb_places < nombre) {
            j = nb_places;
            while (j > 0 && plus_grandes[j - 1] < v) {
                plus_grandes[j] = plus_grandes[j - 1];
                j--;
            }
            plus_grandes[j] = v;
            nb_places++;
        } else if (v > plus_grandes[nombre - 1]) {
            j = nombre - 1;
            while (j > 0 && plus_grandes[j - 1] < v) {
                plus_grandes[j] = plus_grandes[j - 1];
                j--;
            }
            plus_grandes[j] = v;
        }
    }

    return 0;
}

// Exercice 3
int est_premier(int n)
{
    int i;

    // Les entiers strictement inférieurs à 2 ne sont pas premiers 
    if (n < 2) {
        return 0;
    }

    // 2. Test des diviseurs potentiels jusqu'à sqrt(n) 
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }

    return 1;
}

// Exercice 4
int premier_le_plus_proche(int n)
{
    int d = 1;

    // Pour n <= 2, le nombre premier le plus proche est 2
    if (n <= 2) {
        return 2;
    }

    // Si n est déjà premier
    if (est_premier(n)) {
        return n;
    }

    // Recherche symétrique par distance croissante
    while (1) {
        if (est_premier(n - d)) {
            return n - d;
        }
        if (est_premier(n + d)) {
            return n + d;
        }
        d++;
    }

    return 0; 

}

// Exercice 5

int est_suite_arithmetique(int *valeurs, int taille)
{
    int i;
    int raison;

    // Cas d'erreur : pointeur NULL ou moins de 2 éléments
    if (valeurs == NULL || taille < 2) {
        return 1;
    }

    // Calcul de la raison à partir des deux premiers termes
    raison = valeurs[1] - valeurs[0];

    // Vérification de la différence pour tous les termes suivants
    for (i = 2; i < taille; i++) {
        if (valeurs[i] - valeurs[i - 1] != raison) {
            return 1;
        }
    }

    return 0;
}

// Exercice 6

int est_suite_arithmetique_raison(int *valeurs, int taille, int *raison)
{
    // Vérification du pointeur de sortie
    if (raison == NULL) {
        return 1;
    }

    // Réutilisation de est_suite_arithmetique pour valider la suite
    if (est_suite_arithmetique(valeurs, taille) != 0) {
        return 1;
    }

    /* 3. La suite est valide : on écrit la raison */
    *raison = valeurs[1] - valeurs[0];

    return 0;
}
