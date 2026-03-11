/*
 * test_recherche.cxx
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

#include "recherche.h"
#include <iostream>

using namespace std;

int main(void) {
    int i, choix;
    char unNom[] = {'A', 'l', 'p', 'h', 'o', 'n', 's', 'e', ' ', 'A', 'l',
                     'l', 'a', 'i', 's'};
    const int nombreElements = sizeof(unNom)/sizeof(unNom[0]);
    int ensemble[nombreElements];

    cout << "RECHERCHE DANS UN TABLEAU DE CARACTÈRES" << endl;
    cout << "1. Recherche linéaire" << endl;
    cout << "2. Recherche dichotomique" << endl;
    cout << "Votre choix : ";
    cin >> choix;

    for (i = 0; i < nombreElements; i++) {
        ensemble[i] = (int)unNom[i];
    }

    switch (choix) {
        case 1 :
            cout << "\n\nRecherche linéaire" << endl;

            for (i = 0; i < nombreElements; i++)
                cout << (char)ensemble[i] << " ";

            cout << "\n\nNo " << rechercherLineairement(ensemble,
                                                        nombreElements,
                                                        (int)'e');
            cout << "\nNombre de passages : " << compteur;
            break;

        case 2 :
            cout << "\n\nRecherche dichotomique"  << endl;

            for (i = 0; i < nombreElements; i++)
                cout << (char)ensemble[i] << " ";

            cout << "\n\nNo " << rechercherDichotomiquement(ensemble,
                                                            nombreElements,
                                                            (int)'e');
            cout << "\nNombre de passages : " << compteur;
            break;

        default :
            cout << "choix impossible"  << endl;
    }
    return EXIT_SUCCESS;
}
