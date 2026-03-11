/*
 * recherche.cxx
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

#include "recherche.h"

/**
 * Recherche linéaire de 'element' dans un tableau (ce tableau doit avoir
 * été trié avant la recherche !!!!).
 *
 * @param element Elément à rechercher
 * @return Position de l'élément recherché s'il est trouvé, -1 sinon.
 */
int rechercherLineairement(int ensemble[], int nombreElements, int element) {
    int elementActuel;

    elementActuel = nombreElements;
    while (element != ensemble[elementActuel] && (elementActuel >= 0)) {
        elementActuel--;
        compteur++;
    }
    return elementActuel;
}

/**
 * Recherche dichotomique de 'element' dans un tableau (ce tableau doit avoir
 * été trié avant la recherche !!!!).
 *
 * @param element Elément à rechercher
 * @return Position de l'élément recherché s'il est trouvé, -1 sinon.
 */
int rechercherDichotomiquement(int ensemble[], int nombreElements,
                               int element) {
    int hMilieu = 0, gauche = 0, droite = nombreElements - 1;

    while (droite >= gauche) {
        hMilieu = (gauche + droite) / 2;

        if (element < ensemble[hMilieu]) {
            droite = hMilieu - 1;
        } else {
            gauche = hMilieu + 1;
        }

        compteur++;
        if (element == ensemble[hMilieu]) {
            return hMilieu;
        }
    }
    return -1;
}    
