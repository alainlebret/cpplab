/*
 * rechfich.cxx
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

#include "trifich.h"
#include "rechfich.h"

/**
 * Recherche linéaire de 'element' dans un tableau (ce tableau doit avoir
 * été trié avant la recherche !!!!).
 *
 * @param element Elément à rechercher
 * @return Position de l'élément recherché s'il est trouvé, -1 sinon.
 */
long rechercherLineairement(const int elements[], long taille, char element) {
    long elementActuel;

    elementActuel = taille-1;
    while (element != elements[elementActuel] && (elementActuel >= 0)) {
        elementActuel--;
    }
    return elementActuel;
}

/*
 * rechercherDansFichier
 * Paramètres : 'fichier' = nom du fichier
 * Description : Recherche linéairement le caractère car dans nomfic.
 */
long rechercherDansFichier(const char *fichier, unsigned char car) {
    std::ifstream entree(fichier, std::ios::in);
    long taille = calculerTailleFichier(entree);
    auto *caracteres = (int *)malloc(taille * sizeof(int));
    long emplacement;

    for (long i = 0; i < taille; i++) {
        caracteres[i] = entree.get();
    }

    emplacement = rechercherLineairement(caracteres, taille, car);

    entree.close();

    return emplacement;

}

