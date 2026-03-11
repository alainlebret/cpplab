/*
 * test_xor.cxx
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

#include <cstdlib>

#include "xor.h"

int main(int argc, char *argv[]) {
    CrypteurXOR crypteur("password");

    std::cout << crypteur << std::endl;
    std::cout << "--------- CHIFFREMENT -----------" << std::endl;
    crypteur.chiffrer("texte.txt", "texte.$$$");
    std::cout << crypteur << std::endl;
    std::cout << "-------- DECHIFFREMENT ----------" << std::endl;
    crypteur.chiffrer("texte.$$$", "texte.ok");

    return EXIT_SUCCESS;
}
