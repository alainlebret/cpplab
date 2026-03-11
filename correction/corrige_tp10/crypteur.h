/*
 * crypteur.h
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

#ifndef __CRYPTEUR_H
#define __CRYPTEUR_H

#include <iostream>
#include <fstream>
#include <string>

/**
 * Classe de chiffrement/déchiffrement de fichiers utilisant la méthode du XOR.
 */
class Crypteur {
protected:
    /** Clef de chiffrement */
    std::string clef;

public:
    /**
     * Constructeur logique de la classe Crypteur, permet l'initialisation des
     * données membres de celle-ci.
     */
    explicit Crypteur(const std::string& uneclef) : clef(uneclef) {}

    /**
     * Constructeur par défaut de la classe Crypteur, permet l'initialisation
     * des données membres de celle-ci.
     */
    Crypteur() = default;

    /**
     * Retourne la clef de chiffrement.
     */
    const std::string& getclef() const { return clef; }

    /**
     * Met à jour la clef de chiffrement.
     */
    void setclef(const std::string &aclef) { clef = aclef; }

    /**
     * Retourne la longueur de la clef de chiffrement.
     */
    int getlongueurClef() const { return static_cast<int>(clef.size()); }

    /**
     * @brief Service de chiffrement.
     *
     * Chiffrement du fichier d'entrée et enregistrement dans le fichier de
     * sortie. Cette fonction virtuelle pure doit être redéfinie dans toute
     * classe enfant.
     *
     * @param fichierEntree nom du fichier d'entrée à chiffrer (déchiffrer)
     * @param fichierSortie nom du fichier de sortie chiffré (déchiffré)
     */
    virtual void chiffrer(const std::string& fichierEntree,
                          const std::string& fichierSortie) = 0;

    /**
     * @brief Service de chiffrement.
     *
     * Chiffrement du flux d'entrée et transfert dans le flux de sortie.
     * Cette fonction virtuelle pure doit être redéfinie dans toute classe
     * enfant.
     *
     * @param entree flux d'entrée à chiffrer (déchiffrer)
     * @param sortie flux de sortie chiffré (déchiffré)
     */
    virtual void chiffrer(std::istream &entree, std::ostream &sortie) = 0;

    /** Destructeur. */
    virtual ~Crypteur() = default;

    /** @brief Gestion du flux de sortie standard. */
    friend std::ostream &operator<<(std::ostream &os, Crypteur &unCrypteur);

    /** @brief Gestion du flux d'entrée standard. */
    friend std::istream &operator>>(std::istream &is, Crypteur &unCrypteur);

};

#endif
