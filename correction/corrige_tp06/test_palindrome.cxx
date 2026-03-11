/*
 * test_palindrome.cxx
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

#include "palindrome.h"
#include <iostream>

using namespace std;

/*
 * Test de la fonction de recherche de palindrome
 */
int main() {
    /* Cas palindrome */
    cout << "ET LA MARINE VA VENIR A MALTE" << endl;
    if (rechercherPalindrome("ET LA MARINE VA VENIR A MALTE"))
        cout << "La phrase n'est pas un palindrome." << endl;
    else
        cout << "La phrase est un palindrome."  << endl;

    /* Cas contraire */
    cout << "\n\nET LA MARINE VINT A MALTE" << endl;
    if (rechercherPalindrome("ET LA MARINE VINT A MALTE"))
        cout << "La phrase n'est pas un palindrome." << endl;
    else
        cout << "La phrase est un palindrome." << endl;

    return EXIT_SUCCESS;
}
