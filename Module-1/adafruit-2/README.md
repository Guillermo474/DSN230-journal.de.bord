# Projet 2 — Détecteur de mouvement 

## Objectif
Mon deuxième projet était de concevoir une petite détecteur/alarme de mouvement à l'aide du site Adafruit et de la carte Circuit Playground Express.
Le concept consiste à utiliser l'accéléromètre intégré au circuit pour détecter les mouvements et déclencher automatiquement une alerte sonore et visuelle lorsqu'une secousse est détectée.

## Résultat
Ma programmation dans MakeCode était la suivante :

Au démarrage, la luminosité des LEDs est réglée à 50 et tous les pixels sont éteints afin que le circuit soit en attente d'un mouvement.

Ensuite, un événement vérifie si le circuit est secouée :
- Lorsque le circuit détecte une secousse, toutes les LEDs s'allument en rouge.
- Le haut-parleur joue un son pour signaler la détection du mouvement.
- Le programme attend ensuite 1000 millisecondes (1 seconde).
- Finalement, les LEDs s'éteignent et le circuit peut détecter un nouveau mouvement.

## Difficultés rencontrées
Pour celui-ci, contrairement à mon premier projet adafruit, je n'ai pas eu de problème avec le code. 
On peut dire que, le principal défi de ce projet était de comprendre comment utiliser l'accéléromètre intégré au circuit pour déclencher une action à partir d'un mouvement. À comparaison de mon premier projet, où le programme vérifiait continuellement le niveau de luminosité, celui-ci utilise un événement qui se déclenche lorsqu'une secousse est détectée.

## Documentation visuelle
Voici une représentation des blocs utilisés dans MakeCode avec les différents étapes:

![code du détecteur de mouvement](detecteur-de-mouvement-makecode.png)



