/*
 * tri.cxx
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

#include "tri.h"

/**
 * Tri d'un tableau par l'algorithme du tri à bulles.
 */
int trierBulles(int ensemble[], int nombreElements) {
    int element;
    int compteur = 0;

    for (int i = nombreElements; i >= 0; i--) {
        for (int j = 1; j < i; j++) {
            if (ensemble[j - 1] > ensemble[j]) {
                element = ensemble[j - 1];
                ensemble[j - 1] = ensemble[j];
                ensemble[j] = element;
            }
            compteur++;
        }
    }
    return compteur;
}


/**
 * Tri d'un tableau par l'algorithme du tri par sélection.
 */
int trierSelection(int ensemble[], int nombreElements) {
    int minimum, aide;
    int compteur = 0;

    for (int i = 0; i < nombreElements; i++) {
        minimum = i;
        for (int j = i + 1; j < nombreElements; j++) {
            if (ensemble[j] < ensemble[minimum]) {
                minimum = j;
            }
            compteur++;
        }
        aide = ensemble[minimum];
        ensemble[minimum] = ensemble[i];
        ensemble[i] = aide;
    }
    return compteur;
}

/**
 * Tri d'un tableau par l'algorithme du tri par insertion.
 */
int trierInsertion(int ensemble[], int nombreElements) {
    int element;
    int compteur = 0;

    for (int i = 1, j; i < nombreElements; i++) {
        element = ensemble[i];
        j = i - 1;
        while ((j >= 0) && (ensemble[j] > element)) {
            ensemble[j + 1] = ensemble[j];
            j--;
            compteur++;
        }
        ensemble[j + 1] = element;
    }
    return compteur;
}

/**
 * Echange deux entiers (ici éléments d'un ensemble).
 */
void swap(int *a, int *b) {
    int t = *a;

    *a = *b;
    *b = t;
}

/**
 * Cette fonction prend le dernier élément comme pivot, place
 * le pivot a sa position correcte dans le tableau trié, et
 * place tous les éléments plus petits que le pivot à gauche de
 * ce dernier, et les plus grand à droite.
 */
int partition(int ensemble[], int indexDebut, int indexFin) {
    int pivot = ensemble[indexFin]; // pivot
    int i = (indexDebut - 1);       // index du plus petit élément

    for (int j = indexDebut; j <= indexFin - 1; j++) {
        // si l'élément courant est plus petit ou égal au pivot
        if (ensemble[j] <= pivot) {
            i++; // incrémente l'index du plus petit élément
            swap(&ensemble[i], &ensemble[j]);
        }
    }
    swap(&ensemble[i + 1], &ensemble[indexFin]);
    return (i + 1);
}

/**
 * Tri rapide.
 */
void trierRapide(int ensemble[], int indexDebut, int indexFin) {
    if (indexDebut < indexFin) {
        int indexPartition = partition(ensemble, indexDebut, indexFin);
        trierRapide(ensemble, indexDebut, indexPartition - 1);
        trierRapide(ensemble, indexPartition + 1, indexFin);
    }
}
