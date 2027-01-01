# Exercices – Tests unitaires en C (CUnit)

Projet réalisé dans le cadre du cours de tests unitaires en C avec **CUnit** et **lcov**.

## Contenu

- `fonctions.h` / `fonctions.c` : implémentation des 6 exercices ;
- `test_sujet.c` : tests unitaires organisés en Arrange / Act / Assert ;
- `add_int.h` / `add_int.c` : fonction d'exemple ;
- `Makefile` : compilation, tests, couverture et nettoyage.

## Utilisation

Compiler le programme :

```bash
make
```

Compiler puis lancer les tests :

```bash
make test
```

Générer le rapport de couverture LCOV :

```bash
make coverage
```

Nettoyer les fichiers générés :

```bash
make clean
```
