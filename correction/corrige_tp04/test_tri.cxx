/*
 * test_tri.cxx
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

#include "tri.h"
#include <iostream>

using namespace std;

/**
 * Retourne un nombre aléatoire compris entre deux bornes.
 *
 * @param min valeur minimale pour le nombre aléatoire retourné
 * @param max valeur maximale pour le nombre aléatoire retourné
 * @return nombre aléatoire entre min et max
 */
int aleatoireBorne(int min, int max) {
    return rand() % (max - min) + min;
}

/**
 * Génère un tableau de nombres aléatoires.
 * Pour ceux qui veulent utiliser les fonctionnalités du C++ 11, voir :
 * http://en.cppreference.com/w/cpp/numeric/random
 *
 * @param ensemble le tableau de nombres
 * @param nombreElements  le nombre d'éléments dans le tableau
 */
void genererTableauAleatoire(int ensemble[], int nombreElements) {
    srand((unsigned) time(nullptr));

    for (int i = 0; i < nombreElements; i++) {
        ensemble[i] = aleatoireBorne(65, 90);
    }
}

/*
 * Test des fonctions de tri.
 */
int main(void) {
    int i, choix;
    int compteur;
    const int nombreElements = 80;
    int ensemble[nombreElements];

    genererTableauAleatoire(ensemble, nombreElements);

    cout << "TRI D'UN TABLEAU DE CARACTERES" << endl;
    cout << "1. Tri à bulles" << endl;
    cout << "2. Tri par sélection" << endl;
    cout << "3. Tri par insertion" << endl;
    cout << "4. Tri rapide" << endl;
    cout << "Votre choix : ";
    cin >> choix;

    switch (choix) {
        case 1 :
            cout << "\n\nTri à bulles\n";

            for (i = 0; i < nombreElements; i++)
                cout << (char)ensemble[i] << " ";

            compteur = trierBulles(ensemble, nombreElements);
            cout << endl;

            for (i = 0; i < nombreElements; i++) {
                cout << (char)ensemble[i] << " ";
            }

            cout << "\nLe nombre de manipulations est de " << compteur;
            break;

        case 2 :
            cout << "\n\nTri par sélection" << endl;

            for (i = 0; i < nombreElements; i++) {
                cout << (char)ensemble[i] << " ";
            }

            compteur = trierSelection(ensemble, nombreElements);
            cout << endl;

            for (i = 0; i < nombreElements; i++) {
                cout << (char)ensemble[i] << " ";
            }

            cout << "\nLe nombre de manipulations est de " << compteur << endl;
            break;

        case 3 :
            cout << "\n\nTri par insertion" << endl;
            for (i = 0; i < nombreElements; i++) {
                cout << (char)ensemble[i] << " ";
            }

            compteur = trierInsertion(ensemble, nombreElements);
            cout << endl;

            for (i = 0; i < nombreElements; i++) {
                cout << (char)ensemble[i] << " ";
            }

            cout << "\nLe nombre de manipulations est de " << compteur << endl;
            break;
        case 4 :
            cout << "\n\nTri rapide" << endl;
            for (i = 0; i < nombreElements; i++) {
                cout << (char)ensemble[i] << " ";
            }

            trierRapide(ensemble, 0, nombreElements - 1);
            cout << endl;

            for (i = 0; i < nombreElements; i++) {
                cout << (char)ensemble[i] << " ";
            }

            break;

        default :
            cout << "choix impossible" << endl;
    }
    return EXIT_SUCCESS;
}
