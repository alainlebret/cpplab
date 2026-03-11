/*
 * xor.cxx
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

#include "xor.h"

/**
 * Service de chiffrement utilisant la méthode XOR.
 *
 * @param fichierEntree nom du fichier d'entrée à chiffrer (déchiffrer)
 * @param fichierSortie nom du fichier de sortie chiffré (déchiffré)
 */
void CrypteurXOR::chiffrer(const std::string& fichierEntree,
                           const std::string& fichierSortie) {
    std::ifstream entree(fichierEntree, std::ios::binary);
    std::ofstream sortie(fichierSortie, std::ios::binary);

    if (!entree.is_open() || !sortie.is_open() || clef.empty()) {
        return;
    }

    chiffrer(entree, sortie);
}

void CrypteurXOR::chiffrer(std::istream &entree, std::ostream& sortie) {
    int caractere;
    std::size_t i = 0;

    while ((caractere = entree.get()) != EOF) {
        if (i >= clef.size()) {
            i = 0;
        }
        caractere = caractere ^ static_cast<unsigned char>(clef[i++]);
        sortie.put(static_cast<unsigned char>(caractere));
    }
}

