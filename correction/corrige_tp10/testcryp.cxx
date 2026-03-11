/*
 * testcryp.cxx
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

#include <cstdlib>

#include "xor.h"

int main(int argc, char *argv[]) {
    CrypteurXOR crypteur("password");

    std::cout << crypteur << std::endl;
    std::cout << "--------- CRYPTAGE -----------" << std::endl;
    crypteur.chiffrer("texte.txt", "texte.$$$");
    std::cout << crypteur << std::endl;
    std::cout << "-------- DECRYPTAGE ----------" << std::endl;
    crypteur.chiffrer("texte.$$$", "texte.ok");

    return EXIT_SUCCESS;
}
