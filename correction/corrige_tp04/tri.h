/*
 * tri.h
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

#ifndef __TRI_H
#define __TRI_H

/**
 * Tri d'un tableau par l'algorithme du tri à bulles.
 */
int trierBulles(int ensemble[], int nombreElements);

/**
 * Tri d'un tableau par l'algorithme du tri par sélection.
 */
int trierSelection(int ensemble[], int nombreElements);

/**
 * Tri d'un tableau par l'algorithme du tri par insertion.
 */
int trierInsertion(int ensemble[], int nombreElements);

/**
 * Tri rapide.
 */
void trierRapide(int ensemble[], int indexDebut, int indexFin);

#endif
