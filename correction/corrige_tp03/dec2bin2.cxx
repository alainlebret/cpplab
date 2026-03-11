/*
 * dec2bin2.cxx
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

#include <iostream>

using namespace std;

#define  INTEGER_SIZE 32
#define  EVER  ;;

/**
 * Conversion de '256nombre' sous sa forme binaire.
 */
void dec2bin(int unNombre);

int main(int argc, char *argv[]) {
    int val = 0;

    cout << "Conversion decimal/binaire" << endl;
    cout << "Entrez le nombre a convertir : ";
    cin >> val;

    dec2bin(val);

    return EXIT_SUCCESS;
}

void dec2bin(int unNombre) {
    int i, leQuotient;
    int leReste[INTEGER_SIZE];

    for (i = 0; i < INTEGER_SIZE; i++) {
        leReste[i] = 0;
    }

    if (unNombre >= 0) {
        leQuotient = unNombre;
    } else {
        leQuotient = (-1) * unNombre;
    }

    i = INTEGER_SIZE - 1;
    while (leQuotient != 0) {
        leReste[i] = leQuotient % 2;
        leQuotient = leQuotient / 2;
        i--;
    }

    if (unNombre < 0) {
        for (i = 0; i < INTEGER_SIZE; i++) {
            leReste[i] = leReste[i] == 0 ? 1 : 0;
        }

        i = INTEGER_SIZE - 1;

        for (EVER) {
            if (i < 0) {
                break;
            }
            if (leReste[i] == 0) {
                break;
            }

            leReste[i] = 0;
            i--;
        }

        if (i >= 0) {
            leReste[i] = 1;
        }
    }

    for (i = 0; i <INTEGER_SIZE; i++) {
        cout << leReste[i];
    }
    cout << endl;
}


