/*
 * test_fichier.cxx
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

#include "fichier.h"

int main(int argc, char *argv[]) {
    unsigned int nb = 0;

    cout << "Affichage du fichier :" << endl;
    afficherFichier("racine.txt");

    cout << "\n\nRecopie de racine.txt dans racine.bak." << endl;
    copierFichier("racine.txt", "racine.bak");

    nb = nbrCaractFichier("racine.txt");
    cout << "\n\n" << nb << " caractères lus dans racine.txt" << endl;

    return EXIT_SUCCESS;
}	 
