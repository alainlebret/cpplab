/*
 * palindrome.cxx
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

#include "palindrome.h"
#include <cstring>

/**
 * Indique si la chaîne de caractère passée en paramètre est un palindrome
 *
 * @param unePhrase - pointeur sur la chaîne de caractères à analyser
 * @return 1 si la chaîne est un palindrome et 0 sinon
 */
bool rechercherPalindrome(const char *unePhrase) {
    // pointeur sur le premier caractère de la phrase
    const char *pDebut = unePhrase;
    // pointeur sur le dernier caractère
    const char *pFin = &unePhrase[strlen(unePhrase) - 1];

    while (pDebut < pFin) {
        if (*pDebut == ' ') {
            pDebut++;
        }
        if (*pFin == ' ') {
            pFin--;
        }
        if (*pDebut == *pFin) {
            pDebut++;
            pFin--;
        } else {
            return false;
        }
    }
    return true;
}
