# Projet 3 — Jeu de réflexes

## Objectif
Mon troisième projet était de concevoir un petit jeu de réflexes à l'aide de l'environnement Arduino et du Circuit Playground Express.

J'ai choisi de créer un jeu interactif qui permet de tester la rapidité de réaction du joueur. Le principe est simple : une LED s'allume aléatoirement en bleu ou en jaune et le joueur doit appuyer le plus rapidement possible sur le bon bouton correspondant à la couleur affichée.

- LED bleue → appuyer sur le bouton A (gauche).
- LED jaune → appuyer sur le bouton B (droite).


## Résultat
Ma programmation dans Arduino était la suivante :

Au démarrage, le circuit initialise ses composants, règle la luminosité des LEDs à 80 et prépare le système pour démarrer une partie. Deux petits bips sonores sont également joués pour signaler le démarrage du jeu.

Ensuite, le programme lance une nouvelle manche :

- Les LEDs restent éteintes pendant un délai aléatoire compris entre 1,5 et 4 secondes.
- Une LED s'allume ensuite au hasard en bleu ou en jaune.
- Le joueur doit appuyer sur le bon bouton le plus rapidement possible, avec un délai maximum de 2 secondes.
- Si le joueur appuie trop tôt, les LEDs deviennent orange et un son est joué pour signaler un faux départ.
- Si le joueur appuie sur le mauvais bouton ou dépasse le temps autorisé, les LEDs deviennent rouges et un son grave signale l'échec.
- Si le joueur appuie sur le bon bouton, les LEDs deviennent vertes. Plus le temps de réaction est rapide, plus le nombre de LEDs vertes est élevé (jusqu'à 10 LEDs).

Puis, lorsqu'un nouveau record est atteint, une animation arc-en-ciel se déclenche avec un sons pour féliciter le joueur.


## Difficultés rencontrées
Contrairement à mon premier projets Adafruit, je n'ai pas rencontré de problème particulier avec le fonctionnement du code. Les tests se sont bien déroulés et le jeu fonctionnait comme prévu.
La plus grande difficulté était de réaliser le code en général, comme je m'y connais pas trop sur la programmation, cela m'a pris beacoup de temps et j'ai utilisé l'IA pour compléter mon code.

On peut dire que, ce projet m'a surtout permis de mieux comprendre comment combiner plusieurs éléments de programmation, notamment les conditions, les boucles, les fonctions, les délais et la génération de valeurs aléatoires.

J'ai également découvert comment mesurer le temps de réaction du joueur et utiliser cette valeur pour adapter le résultat affiché par les LEDs. J'ai trouvé intéressant de pouvoir transformer une simple interaction avec deux boutons en un petit jeu de réflexe. 


## Documentation visuelle
Mon fichier Arduino (.ino) contenant l'ensemble de mon code est disponible dans le fichier jeu_de_reflexe.ino, situé dans le même dossier que ce README.
