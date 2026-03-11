/*
 * fichier.h
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

#ifndef __FICHIER_H
#define __FICHIER_H

#include <iostream>
#include <fstream>
#include <cstring>

using namespace std;

/**
 * Affiche le contenu du fichier de nom source sur la sortie standard.
 *
 * @param source nom du fichier à afficher
 */
void afficherFichier(const char *source);

/**
 * Retourne le nombre de caractères lus dans le fichier source.
 *
 * @param source nom du fichier
 */
unsigned int nbrCaractFichier(const char *source);

/**
 * Copie le contenu du fichier de nom source dans le fichier de nom destination.
 *
 * @param source nom du fichier source
 * @param destination nom du fichier destination.
 */
void copierFichier(const char *source, const char *destination);

#endif
