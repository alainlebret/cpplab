/*
 * xor.h
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

#ifndef __XOR_H
#define __XOR_H

#include "crypteur.h"

class CrypteurXOR : public Crypteur {
public:
    /**
     * Constructeur logique de la classe Crypteur, permet l'initialisation des données membres de celle-ci.
     */
    explicit CrypteurXOR(const std::string& uneclef): Crypteur(uneclef) {}

    /**
	 * @brief Service de chiffrement.
	 *
	 * @param fichierEntree nom du fichier d'entrée à chiffrer (déchiffrer)
	 * @param fichierSortie nom du fichier de sortie chiffré (déchiffré)
	 */
    void chiffrer(const std::string& fichierEntree,
                  const std::string& fichierSortie) override;

    /**
     * @brief Service de chiffrement.
     *
     * @param entree flux d'entrée à chiffrer (déchiffrer)
     * @param sortie flux de sortie chiffré (déchiffré)
     */
    void chiffrer(std::istream &entree, std::ostream &sortie) override;

};

#endif
