/*
 * testtr.cxx
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

#include "trifich.h"
#include "rechfich.h"

int main() {
    long position;

    cout << "Tri du fichier alphabet.txt :" << endl;
    trierFichier("../corrige_tp08/alphabet.txt", "../corrige_tp08/alphabet.ok");

    cout << "\n\nRecherche du caractère I dans le fichier mot.txt." << endl;
    position = rechercherDansFichier("../corrige_tp08/mot.txt", 'I');

    cout << "Une des positions du caractère 'I' est : " << position << endl;

    return EXIT_SUCCESS;
}
