/*
 * trifich.h
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

#ifndef __TRIFICH_H
#define __TRIFICH_H

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

long calculerTailleFichier(ifstream& fichier);
void trierFichier(const char *fichier, const char *fichier_trie);

#endif
