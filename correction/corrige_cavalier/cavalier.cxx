/*
 * cavalier.cxx
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

#include <iostream>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <unistd.h>

/*----------------------------------------------------------------------*
 *                  Déclaration des fonctions utilisées                 *
 *----------------------------------------------------------------------*/
void initialisation();

void dessine_echiquier();

void place_caval();

void tourne_autour_case(int, int, int);

void test_case_libre(int, int, int);

void choix_case();

void deplace_caval();

void vider_entree();

void effacer_ecran();

/*----------------------------------------------------------------------*
 *                  Declaration des variables globales                  *
 *----------------------------------------------------------------------*/
/* Tableau  deux dimensions représentant l'échiquier. Le tableau est    *
 * surdimensionné pour éviter les coups hors de l'échiquier :           */
int echiquier[12][12];

/* Tableaux contenant les 8 possibilités d'échappement */
int x_cases_fuite[9], y_cases_fuite[9], nb_cases_fuite[9];

/* Compteurs */
int caval, compteur, compteur2;

/* Coordonnées sur l'échiquier */
int ligne, colonne;

/* Indicateur de case libre (0 si libre et 1 sinon): */
int case_de_fuite_existe;

/************************************************************************
 *                        Fonction principale                           *
 ************************************************************************/
int main() {
    char ch;

    do {
/*---------------------------------*
 * Initialisation des variables :  *
 *---------------------------------*/
        initialisation();

/*-------------------------------*
 *    Tracage de l'échiquier :   *
*-------------------------------*/
        dessine_echiquier();

/*------------------------------*
 * Positionnement du cavalier : *
 *------------------------------*/
        caval = 1;
        printf("\nEntrez la ligne et la colonne de depart (0..7 0..7) : ");
        if (scanf("%d %d", &ligne, &colonne) != 2) {
            return EXIT_FAILURE;
        }
        vider_entree();
        if (ligne < 0 || ligne > 7 || colonne < 0 || colonne > 7) {
            printf("Coordonnees invalides. Utilisez des valeurs entre 0 et 7.\n");
            continue;
        }

/*------------------------------*
 *   Déplacement du cavalier :  *
*------------------------------*/
        do {
            place_caval();
            dessine_echiquier();
            deplace_caval();
            /* Teste s'il existe une case de fuite : */
            if (case_de_fuite_existe)
                choix_case();
            if (caval <= 64 && case_de_fuite_existe) {
                printf("\nAppuyez sur Entree pour continuer...");
                getchar();
            }
        } while (caval <= 64 && case_de_fuite_existe);
/*------------------------------*
 *       Fin du programme       *
*------------------------------*/
        printf("\nTapez 'q' pour quitter, une autre touche pour recommencer : ");
        if (scanf(" %c", &ch) != 1) {
            break;
        }
        vider_entree();
    } while (ch != 'q');

    return EXIT_SUCCESS;
}


/*----------------------------------------------------------------------*
 *              Fonction  d'initialisation des variables                *
 *----------------------------------------------------------------------*/
void initialisation() {
    int i, j;

    /* Mise à 1 du tableau échiquier: */
    for (i = 0; i <= 11; i++)
        for (j = 0; j <= 11; j++)
            echiquier[i][j] = 1;

    /* Mise à 0 des 64 cases intérieures: */
    for (i = 2; i <= 9; i++)
        for (j = 2; j <= 9; j++)
            echiquier[i][j] = 0;

    case_de_fuite_existe = 1;
}


/*----------------------------------------------------------------------*
 *                    Fonction dessin de l'échiquier                   *
 *----------------------------------------------------------------------*/
void dessine_echiquier() {
    effacer_ecran();
    printf("C A V A L I E R\n\n");
    printf("     0    1    2    3    4    5    6    7\n");
    printf("   +----+----+----+----+----+----+----+----+\n");

    for (int i = 0; i < 8; i++) {
        printf(" %d |", i);
        for (int j = 0; j < 8; j++) {
            const int valeur = echiquier[i + 2][j + 2];
            if (valeur == 0) {
                printf("    |");
            } else {
                printf(" %2d |", valeur);
            }
        }
        printf("\n");
        printf("   +----+----+----+----+----+----+----+----+\n");
    }
}

/*----------------------------------------------------------------------*
 *       Fonction de placement du cavalier aux coordonnées x, y         *
 *----------------------------------------------------------------------*/
void place_caval() {
    echiquier[ligne + 2][colonne + 2] = caval;
    caval += 1;
}

/*----------------------------------------------------------------------*
 *                  Fonction de déplacement du cavalier                 *
 *----------------------------------------------------------------------*/
void deplace_caval() {
    int i, l1, c1;

    /* Vérification des 8 cases autour de la case courante : */
    tourne_autour_case(ligne, colonne, 1);

    /* Teste si des cases ont été trouvées libres : */
    if (compteur != 0) {
        compteur2 = compteur;
        for (i = 1; i <= compteur2; i++) {
            c1 = x_cases_fuite[i];
            l1 = y_cases_fuite[i];
            /* Vérification des cases autour des 8 premières : */
            tourne_autour_case(l1, c1, 2);
            nb_cases_fuite[i] = compteur;
        }
    } else case_de_fuite_existe = 0;
}

/*-----------------------------------------------------------------------*
 *              Fonction de déplacement autour d'une case                *
 *-----------------------------------------------------------------------*/
/*   indic = 1 si c'est la première recherche autour d'une case, et  *
 *   indic = 2 si c'est la recherche des cases de fuite au niveau 2 */

void tourne_autour_case(int l2, int c2, int indic) {
    int l, c;

    compteur = 0;
    case_de_fuite_existe = 1;

    /* Verification des 8 cases autour : */
    l = l2 - 1;
    c = c2 + 2;
    test_case_libre(l, c, indic);
    l = l2 - 2;
    c = c2 + 1;
    test_case_libre(l, c, indic);
    l = l2 - 2;
    c = c2 - 1;
    test_case_libre(l, c, indic);
    l = l2 - 1;
    c = c2 - 2;
    test_case_libre(l, c, indic);
    l = l2 + 1;
    c = c2 - 2;
    test_case_libre(l, c, indic);
    l = l2 + 2;
    c = c2 - 1;
    test_case_libre(l, c, indic);
    l = l2 + 2;
    c = c2 + 1;
    test_case_libre(l, c, indic);
    l = l2 + 1;
    c = c2 + 2;
    test_case_libre(l, c, indic);
}

/*----------------------------------------------------------------------*
 *              Fonction testant si la case visée est libre             *
 *----------------------------------------------------------------------*/
void test_case_libre(int l, int c, int indic) {
    /* Teste si la case correspondante est libre. Les cases hors
       échiquier valent 1 et ne sont donc pas prises en compte : */
    if (echiquier[l + 2][c + 2] == 0) {
        /* Si oui on incrémente le compteur de cases : */
        compteur += 1;

        /* Test si premier tour : */
        if (indic == 1) {
            /* Si oui entre les coordonnées de la case libre dans les
               tableaux correspondants :  */
            x_cases_fuite[compteur] = c;
            y_cases_fuite[compteur] = l;
        }
    }
}
/*----------------------------------------------------------------------*
 *                Fonction de choix de la case suivante                 *
 *----------------------------------------------------------------------*/
/* Le choix se fait dès la rencontre d'une case à fuites minimales */
void choix_case() {
    int min, pos, i;

    /* Le nombre de cases de fuite est limite a 64
   dans le meilleur des cas : */
    min = 64;
    pos = 0;

    /* Recherche des nombres de cases de fuite < 64
   et choix du premier trouvé : */
    for (i = 1; i <= compteur2; i++) {
        if (nb_cases_fuite[i] < min) {
            min = nb_cases_fuite[i];
            pos = i;
        }
        /* Prise des coordonnées dans les tableaux, correspondant
           au premier nombre de cases de fuite minimal trouvé : */
        ligne = y_cases_fuite[pos];
        colonne = x_cases_fuite[pos];
    }
}

/*----------------------------------------------------------------------*
 *                  Fonction de vidage du buffer d'entree               *
 *----------------------------------------------------------------------*/
void vider_entree() {
    int c;
    do {
        c = getchar();
    } while (c != '\n' && c != EOF);
}

/*----------------------------------------------------------------------*
 *              Effacement d'ecran compatible terminaux Unix            *
 *----------------------------------------------------------------------*/
void effacer_ecran() {
    const char *term = std::getenv("TERM");
    if (isatty(fileno(stdout)) && term != nullptr && std::strcmp(term, "dumb") != 0) {
        printf("\033[2J\033[H");
    } else {
        printf("\n\n");
    }
}
