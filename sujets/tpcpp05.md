<!--
Copyright (c) 2018 Alain Lebret
Licensed under the MIT License.
-->

# TP C++ n°5

## Recherche dans un tableau de caractères

La recherche est un problème fondamental. Certaines méthodes sont simples mais coûteuses, d'autres rapides mais exigent des conditions d'application strictes.

### Objectif

Implémenter et comparer la recherche linéaire et la recherche dichotomique, en identifiant leurs préconditions et performances.

### Notions C++

- parcours de tableaux ;
- conditions de boucle ;
- fonctions de recherche ;
- précondition algorithmique (tableau trié).

## Pré-requis

- TP n°4 ;
- tableaux triés ;
- fonctions.

### Travail demandé

Écrire deux fonctions de recherche dans un tableau de caractères :

- recherche linéaire, ;
- recherche dichotomique,.

puis comparer les résultats et le nombre de comparaisons.

#### 1. Recherche linéaire

Implémenter la recherche séquentielle et retourner la position de l'élément.

#### 2. Recherche dichotomique

Implémenter la recherche dichotomique.

#### 3. Précondition

Vérifier et documenter explicitement que la dichotomie nécessite un tableau trié.

#### 4. Validation

Comparer les deux méthodes sur : élément présent, absent, début, fin.

### Contraintes techniques

- Compilateur GNU C++ ;
- Système d'exploitation Linux, Mac OS X ou Ms-Windows ;
- Standard recommandé : C++11 ou supérieur.

### Exemples d'entrée/sortie

Exemple : tableau `A C E H K`, recherche de `H`

- sortie attendue : position `3` (indexation à préciser dans votre programme).

Exemple : recherche de `B`

- sortie attendue : `-1` (non trouvé).

### Compilation

```bash
g++ -std=c++11 -Wall -Wextra -o test_recherche test_recherche.cxx recherche.cxx
```

### Livrables

- `recherche.h` ;
- `recherche.cxx` ;
- `test_recherche.cxx` ;
- `README.md` (précondition, jeux de test, comparaison des méthodes).

### Extensions possibles (bonus)

- Retourner une structure avec position et nombre de comparaisons ;
- Comparer avec `std::binary_search`.

### Critères d'évaluation

- Exactitude des résultats ;
- Respect de la précondition de dichotomie ;
- Qualité de la comparaison algorithmique ;
- Qualité des tests et du README.
