/*
 * dec2bin1.cxx
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

#include <iostream>

using namespace std;

#define INTEGER_SIZE 32

// prototype de la fonction de conversion decimal/binaire
void dec2bin(unsigned int nombre);

int main(int argc, char *argv[]) {
    unsigned int valeur = 0;

    cout << "Conversion decimal/binaire" << endl;
    cout << "Entrez le nombre à convertir : ";
    cin >> valeur;

    dec2bin(valeur);

    return EXIT_SUCCESS;
}

/**
 * Conversion et affichage du 'nombre' base 10 en sa forme binaire.
 */
void dec2bin(unsigned int nombre) {
    unsigned int bit = 0;

    int compteur = INTEGER_SIZE-1;
    while (compteur >= 0) {
        bit = ((nombre >> compteur) & 1);
        cout << bit;
        compteur--;
    }
    cout << endl;
}
