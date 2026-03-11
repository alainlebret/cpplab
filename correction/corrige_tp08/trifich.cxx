/*
 * trifich.cxx
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

#include "trifich.h"

long calculerTailleFichier(ifstream& Fichier)
{
    // sauvegarder la position courante
    long pos = Fichier.tellg();
    // se placer en fin de fichier
    Fichier.seekg( 0 , ios_base::end );
    // récupérer la nouvelle position = la taille du fichier
    long size = Fichier.tellg() ;
    // restaurer la position initiale du fichier
    Fichier.seekg( pos,  ios_base::beg ) ;
    return size ;
}

/**
 * Tri d'un tableau par l'algorithme du tri par sélection.
 */
void trierSelection(int elements[], long nombreElements) {
    int minimum, elementTemporaire;

    for (int i = 0; i < nombreElements; i++) {
        minimum = i;
        for (int j = i + 1; j < nombreElements; j++) {
            if (elements[j] < elements[minimum]) {
                minimum = j;
            }
        }
        elementTemporaire = elements[minimum];
        elements[minimum] = elements[i];
        elements[i] = elementTemporaire;
    }
}

/*
 * trierFichier
 * Paramètres : 'fichier' = nom du fichier à trier
 * 		'fichier_trie' = nom du fichier trié
 * Description : Tri par sélection du fichier 'nomfic'.
 */
void trierFichier(const char *fichier, const char *fichier_trie) {
    ifstream entree(fichier, ios::in);
    ofstream sortie(fichier_trie, ios::out);
    long taille = calculerTailleFichier(entree);
    auto *caracteres = (int *)malloc(taille * sizeof(int));

    for (long i = 0; i < taille; i++) {
        caracteres[i] = entree.get();
    }

    trierSelection(caracteres, taille);

    for (long i = 0; i < taille; i++) {
        sortie.put(static_cast<char>(caracteres[i]));
    }

    entree.close();
    sortie.close();
}
