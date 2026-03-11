/*
 * crypteur.cxx
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

#include "crypteur.h"

std::ostream &operator<<(std::ostream &os, Crypteur &unCrypteur) {
    os << "Valeurs des attributs de l'objet - Classe Crypteur" << std::endl;
    os << "clef : " << unCrypteur.clef << std::endl;
    os << "longueur clef : " << unCrypteur.getlongueurClef() << std::endl;

    return os;
}

std::istream &operator>>(std::istream &is, Crypteur &unCrypteur) {
    std::cout << "Valeurs des attributs de l'objet - Classe Crypteur" << std::endl;
    std::cout << "Entrez la valeur de la clef : " << std::endl;
    is >> unCrypteur.clef;

    return is;
}

