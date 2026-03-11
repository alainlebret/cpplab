<!--
Copyright (c) 2018 Alain Lebret
Licensed under the MIT License.
-->

# TP C++ n°2

## Déverminage d'un programme

En développement logiciel, corriger un bug ne consiste pas uniquement à "faire marcher" un cas particulier. Il faut identifier la cause réelle de l'erreur, corriger sans introduire de régression, puis valider avec un protocole de test.

### Objectif

Diagnostiquer et corriger un programme C++ défectueux, puis justifier chaque correction par des tests ciblés.

### Notions C++

- lecture et compréhension de code existant ;
- expressions numériques et fonctions mathématiques ;
- validation d'entrées utilisateur ;
- tests de non-régression.

## Pré-requis

- TP n°1 ;
- structures conditionnelles ;
- entrées/sorties standard.

### Travail demandé

On vous fournit un programme dont le comportement est incorrect ou fragile sur certains cas d'entrée. Vous devez produire une version corrigée, expliciter les bugs identifiés et prouver les corrections.

#### 1. Audit

Identifier les anomalies de logique, de robustesse et de domaine de validité.

#### 2. Correction

Corriger le programme en conservant l'objectif fonctionnel initial.

#### 3. Validation

Associer chaque correction à un test explicite (entrée, sortie attendue, sortie obtenue).

#### 4. Compte rendu

Fournir un tableau synthétique :

- bug observé ;
- cause ;
- correction appliquée ;
- test de validation.

### Contraintes techniques

- Compilateur GNU C++ ;
- Système d'exploitation Linux, Mac OS X ou Ms-Windows ;
- Standard recommandé : C++11 ou supérieur.

### Exemples d'entrée/sortie

Exemple nominal :

- Entrée : `x = 2` ;
- Sortie : valeur numérique cohérente (à justifier selon la formule).

Exemple limite :

- Entrée : `x = 0` ;
- Sortie attendue : message d'erreur explicite (division impossible).

### Compilation

```bash
g++ -std=c++11 -Wall -Wextra -o polynome polynome.cxx
```

### Livrables

- `polynome.cxx` corrigé ;
- `README.md` contenant ;
  - liste des anomalies détectées, ;
  - corrections réalisées, ;
  - protocole de test et résultats.

### Extensions possibles (bonus)

- Ajouter un mode « test automatique » avec jeux de valeurs prédéfinis ;
- Ajouter des assertions sur les préconditions.

### Critères d'évaluation

- Pertinence du diagnostic ;
- Qualité et précision des corrections ;
- Couverture des tests ;
- Clarté du compte rendu.
