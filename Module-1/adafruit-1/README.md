# Projet 1 — Veilleuse intelligente

## Objectif
Mon premier projet était de concevoir une veilleuse intelligente à l'aide du site Adafruit et de la carte Circuit Playground Express.
Le concept consiste à utiliser le capteur de lumière intégré pour détecter la luminosité ambiante et allumer automatiquement les LEDs lorsque l'environnement devient sombre.

## Résultat
En principe, ma programmation dans MakeCode était la suivante :

Au démarrage, la luminosité des LEDs est réglée à 50 et tous les pixels sont éteints.
Ensuite, une boucle vérifie continuellement le niveau de lumière :

- Si la valeur détectée est inférieure à 100, un pixel s'allume en jaune.
- Sinon, les LEDs sont éteintes.

## Difficultés rencontrées
Pendant les essais, j'ai rencontré des difficultés avec la détection de la luminosité ambiante. Le capteur réagissait lorsque je le couvrais avec ma main, mais les LEDs ne s'éteignaient pas toujours correctement lorsque la pièce était éclairée.

J'ai tenté d'ajuster le seuil de luminosité et d'utiliser un seul pixel afin de limiter l'influence de la lumière produite par les LEDs sur le capteur. J'ai également tenté de modifier un peu le code en enlevant la boucle initiale, pensant que cela pouvait être la cause du problème et expliquer pourquoi mes LEDs restaient allumées. Malheureusement, je n'ai pas réussi à régler le problème et le temps passait, alors je l'ai laissé tel quel.

## Documentation visuelle
Évidemment, je n'ai plus accès au code, car j'avais travaillé sur le même document pour mon deuxième projet Adafruit et, comme je n'avais jamais réussi à régler le problème, je ne trouvais pas utile de sauvegarder le code. Maintenant, sachant que j'allais devoir réaliser un journal de bord, j'aurais assurément sauvegardé le code.
