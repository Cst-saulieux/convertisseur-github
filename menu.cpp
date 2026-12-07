#include <iostream>
#include "menu.h"
int menu()
{
int choix = 0;
std::cout << "\n=== Convertisseur ===\n";
std::cout << "1. Celsius -> Fahrenheit\n";
// [menu]
std::cout << "0. Quitter\n";

std::cout << "2. Kilomètres -> Miles\n";
std::cout << "Votre choix : ";
if (!(std::cin >> choix))
return 0; // saisie invalide : on quitte
return choix;
}