// Nom du projet : ExoFonction
// Nom du fichier : fctExo.h
// Nom de l'auteur : Armand Ferret
// Date de creation : 13/12/2026
// Resume : Declarations des fonctions du TP
#include <iostream>
#include <chrono>
using namespace std;
#pragma once

// -------------------------------------------------------------------------
// Commit #1 : Fonction AfficherMessageAcceuil
// -------------------------------------------------------------------------
void AfficherMessageAcceuil(void)
{
    // DEBUT
    // Afficher le message de bienvenue
    cout << "===============================================" << endl;
    cout << "   Bienvenue dans le programme ExoFonction !   " << endl;
    cout << "===============================================" << endl;
    // FIN
}


// -------------------------------------------------------------------------
// Commit #2 : Fonction Diviser
// -------------------------------------------------------------------------
double Diviser(double dividende, double diviseur)
{
    // DEBUT
    double quotient = 0.0;

    // Si (diviseur != 0) Alors
    if (diviseur != 0.0)
    {
        // quotient <- dividende / diviseur
        quotient = dividende / diviseur;
    }
    // Sinon
    else
    {
        // Afficher un message d'erreur
        cout << "Erreur : division par zero impossible !" << endl;
    }
    // Fin Si

    // Retourner quotient
    return quotient;
    // FIN
}

// Commit #3 : Calcul du nombre de coups maximum par dichotomie
int CalculerNbCoupsDichoto(int borneMax);

// Commit #4 (Supplement) : Comparatif logarithme vs boucle
int CalculerNbCoupsDichotoLog(int borneMax);
int CalculerNbCoupsDichotoBoucle(int borneMax);