/*
 * test_equ2.cxx
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

/**
 * @file test_equ2.cxx
 * @author Alain Lebret
 * @version 1.0
 */

#include "equ2.h"

int main(int argc, char *argv[]) {
    double aa, bb, cc;

    cout << "Résolution équation second degré aX2 + bX + c = 0" << endl;
    cout << "\nEntrez la valeur de a : ";
    cin >> aa;
    cout << "\nEntrez la valeur de b : ";
    cin >> bb;
    cout << "\nEntrez la valeur de c : ";
    cin >> cc;

    calculerRacines(aa, bb, cc);

    return EXIT_SUCCESS;
}
