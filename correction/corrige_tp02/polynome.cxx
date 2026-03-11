/*
 * polynome.cxx
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

#include <iostream>
#include <cmath>

using namespace std;

int main(int argc, char *argv[]) {
    double u, x, y;

    // lecture des données
    cout << "Entrez la valeur de x : ";
    cin >> x;

    // calcul des solutions
    u = (x - 1) / x;
    y = u + pow(u, 2.) / 2 + pow(u, 3.) / 3 + pow(u, 4.) / 4 + pow(u, 5.) / 5;

    // affichage des résultats
    cout << "\nx = " << x << " et y = " << y << endl;

    return EXIT_SUCCESS;
}

