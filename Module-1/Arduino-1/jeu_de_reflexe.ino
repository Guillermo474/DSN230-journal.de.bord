/*
  Jeu de réflexes - Circuit Playground
  Capteurs utilisés : boutons A (gauche) et B (droite)

  Règles du jeu :
  1. Attends que la carte soit éteinte, puis qu'une LED s'allume au hasard
  2. LED BLEUE   -> appuie sur le bouton A (gauche) le plus vite possible
     LED JAUNE   -> appuie sur le bouton B (droite) le plus vite possible
  3. Résultat :
     - Plus tu es rapide, plus il y a de LEDs vertes (10 = très rapide)
     - Mauvais bouton       -> rouge + son grave
     - Trop lent (2 s)      -> rouge + son grave
     - Appui trop tôt       -> orange (faux départ)
*/

#include <Adafruit_CircuitPlayground.h>

const unsigned long DELAI_MAX     = 2000;   // temps max pour réagir (ms)
const unsigned long REACTION_RAPIDE = 150;  // temps pour avoir 10 LEDs (ms)
const unsigned long REACTION_LENTE  = 1000; // temps pour avoir 1 LED (ms)

unsigned long meilleurTemps = 9999;   // meilleur temps de réaction (ms)

void setup() {
  CircuitPlayground.begin();
  CircuitPlayground.setBrightness(80);
  Serial.begin(9600);   // pour voir les temps de réaction
  randomSeed(CircuitPlayground.lightSensor() * 7 + micros());

  // Petit bip de démarrage
  CircuitPlayground.playTone(600, 100);
  CircuitPlayground.playTone(900, 100);
  delay(1000);
}

// Allume toutes les LEDs de la même couleur
void toutesLesLEDs(int rouge, int vert, int bleu) {
  for (int i = 0; i < 10; i++) {
    CircuitPlayground.setPixelColor(i, rouge, vert, bleu);
  }
}

// Attend que les deux boutons soient relâchés
void attendreRelache() {
  while (CircuitPlayground.leftButton() || CircuitPlayground.rightButton()) {
    delay(10);
  }
  delay(100);
}

// Rouge + son grave : mauvais bouton ou trop lent
void echec() {
  toutesLesLEDs(255, 0, 0);
  CircuitPlayground.playTone(150, 500);
  delay(1500);
}

// Orange : le joueur a appuyé avant l'apparition de la LED
void fauxDepart() {
  toutesLesLEDs(255, 100, 0);
  CircuitPlayground.playTone(250, 400);
  delay(1500);
}

// Affiche la vitesse avec des LEDs vertes (plus de LEDs = plus rapide)
void afficherReussite(unsigned long reaction) {
  long limite = constrain(reaction, REACTION_RAPIDE, REACTION_LENTE);
  int nbLEDs = map(limite, REACTION_RAPIDE, REACTION_LENTE, 10, 1);

  for (int i = 0; i < nbLEDs; i++) {
    CircuitPlayground.setPixelColor(i, 0, 255, 0);
  }
  CircuitPlayground.playTone(800, 100);
  CircuitPlayground.playTone(1200, 150);

  // Nouveau record : animation arc-en-ciel
  if (reaction < meilleurTemps) {
    meilleurTemps = reaction;
    for (int tour = 0; tour < 20; tour++) {
      for (int i = 0; i < 10; i++) {
        CircuitPlayground.setPixelColor(i, CircuitPlayground.colorWheel(i * 25 + tour * 12));
      }
      CircuitPlayground.playTone(600 + tour * 40, 40);
    }
    // Remettre l'affichage de la vitesse
    CircuitPlayground.clearPixels();
    for (int i = 0; i < nbLEDs; i++) {
      CircuitPlayground.setPixelColor(i, 0, 255, 0);
    }
  }

  delay(2000);
}

void loop() {
  CircuitPlayground.clearPixels();
  attendreRelache();

  // 1. Attente aléatoire (LEDs éteintes). Appuyer ici = faux départ.
  unsigned long attente = random(1500, 4000);
  unsigned long debutAttente = millis();
  while (millis() - debutAttente < attente) {
    if (CircuitPlayground.leftButton() || CircuitPlayground.rightButton()) {
      fauxDepart();
      return;   // recommencer la manche
    }
  }

  // 2. Choisir au hasard le bouton attendu et la LED à allumer
  int cible = random(2);          // 0 = bouton A (bleu), 1 = bouton B (jaune)
  int led   = random(10);

  if (cible == 0) {
    CircuitPlayground.setPixelColor(led, 0, 80, 255);    // bleu -> A
  } else {
    CircuitPlayground.setPixelColor(led, 255, 200, 0);   // jaune -> B
  }

  // 3. Chronométrer la réaction du joueur
  unsigned long debut = millis();
  bool reponduATemps = false;

  while (millis() - debut < DELAI_MAX) {
    bool boutonA = CircuitPlayground.leftButton();
    bool boutonB = CircuitPlayground.rightButton();

    if (boutonA || boutonB) {
      unsigned long reaction = millis() - debut;
      reponduATemps = true;

      bool bonBouton  = (cible == 0) ? boutonA : boutonB;
      bool mauvaisBouton = (cible == 0) ? boutonB : boutonA;

      CircuitPlayground.clearPixels();
      if (bonBouton && !mauvaisBouton) {
        Serial.print("Reaction : ");
        Serial.print(reaction);
        Serial.println(" ms");
        afficherReussite(reaction);
      } else {
        echec();
      }
      break;
    }
  }

  // 4. Aucun appui dans le temps imparti
  if (!reponduATemps) {
    CircuitPlayground.clearPixels();
    echec();
  }
}
