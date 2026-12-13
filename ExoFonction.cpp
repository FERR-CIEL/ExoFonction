// Nom du projet : ExoFonction
// Nom du fichier : ExoFonction.cpp
// Nom de l'auteur : Armand Ferret
// Date de creation : 13/12/2026
// Resume : Programme principal de test des fonctions et mesure de performances

#include <iostream>
#include <chrono>
#include "fctExo.h"

using namespace std;

int main(void)
{
    // DEBUT

    // --- Test Commit #1 : Message d'accueil ---
    // Appeler AfficherMessageAcceuil()
    AfficherMessageAcceuil();

    // --- Test Commit #2 : Division ---
    double nombreA = 0.0;
    double nombreB = 0.0;
    double resultatDivision = 0.0;
    cout << "\n--- Test de la fonction Diviser ---" << endl;
    cout << "Saisir le dividende : ";
    cin >> nombreA;
    cout << "Saisir le diviseur  : ";
    cin >> nombreB;

    // resultatDivision <- Diviser(nombreA, nombreB)
    resultatDivision = Diviser(nombreA, nombreB);
    cout << "Resultat de la division : " << resultatDivision << endl;

    // --- Test Commit #3 : Nombre de coups dichotomique ---
    int borneMax = 0;
    int nbCoupsMax = 0;

    // Lire borneMax
    cout << "\n--- Test de la fonction CalculerNbCoupsDichoto ---" << endl;
    cout << "Saisir la borne maximale du jeu de devinette (entre 0 et max) : ";
    cin >> borneMax;

    // nbCoupsMax <- CalculerNbCoupsDichoto(borneMax)
    nbCoupsMax = CalculerNbCoupsDichoto(borneMax);
    cout << "Nombre de coups maximum par dichotomie : " << nbCoupsMax << endl;

    return 0;
}