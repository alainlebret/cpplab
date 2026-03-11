/*
 * recherche.h
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

#ifndef __RECHERCHE_H
#define __RECHERCHE_H

static int compteur = 0;

// prototypes des fonctions de recherche
int rechercherLineairement(int ensemble[], int nombreElements, int element);
int rechercherDichotomiquement(int ensemble[], int nombreElements, int element);

#endif
