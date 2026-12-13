// Nom du projet : ExoFonction
// Nom du fichier : fctExo.h
// Nom de l'auteur : Armand Ferret
// Date de creation : 13/12/2026
// Resume : Declarations des fonctions du TP

#pragma once

// Commit #1 : Affichage d'un message d'accueil
void AfficherMessageAcceuil(void);

// Commit #2 : Division de deux nombres reels
double Diviser(double dividende, double diviseur);

// Commit #3 : Calcul du nombre de coups maximum par dichotomie
int CalculerNbCoupsDichoto(int borneMax);

// Commit #4 (Supplement) : Comparatif logarithme vs boucle
int CalculerNbCoupsDichotoLog(int borneMax);
int CalculerNbCoupsDichotoBoucle(int borneMax);