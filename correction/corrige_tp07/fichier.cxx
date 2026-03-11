/*
 * fichier.cxx
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

#include "fichier.h"


/**
 * Affiche le contenu du fichier de nom source sur la sortie standard.
 *
 * @param source nom du fichier à afficher
 */
void afficherFichier(const char *source) {
    ifstream entree(source, ios::in);
    char cc;

    while (entree.get(cc)) {
        cout << cc;
    }
    entree.close();
}

/**
 * Retourne le nombre de caractères lus dans le fichier source.
 *
 * @param source nom du fichier
 */
unsigned int nbrCaractFichier(const char *source) {
    unsigned int i = 0;
    ifstream entree(source, ios::in);

    entree.seekg(0L, ios::end); // placement du pointeur en fin de fichier
    i = (unsigned int) entree.tellg(); // calcul de la taille
    entree.seekg(0L, ios::beg); // replacement du pointeur au début

    entree.close();
    return i;
}

/**
 * Copie le contenu du fichier de nom source dans le fichier de nom destination.
 *
 * @param source nom du fichier source
 * @param destination nom du fichier destination.
 */
void copierFichier(const char *source, const char *destination) {
    ifstream entree(source, ios::in);
    ofstream sortie(destination, ios::out);
    char octet;

    while (entree.get(octet)) {
        sortie.put(octet);
    }

    entree.close();
    sortie.close();
}
                                           
