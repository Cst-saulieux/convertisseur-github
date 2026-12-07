#include <iostream>
#include "menu.h"
#include "temperature.h"
// [includes]
int main()
{
    int choix;
    while ((choix = menu()) != 0)
    {
        if (choix < 1 || choix > 3)
        {
            std::cout << "Choix invalide\n";
            continue;
        }
        double valeur;
        std::cout << "Valeur à convertir : ";
        if (!(std::cin >> valeur))
            break;
        switch (choix)
        {
            case 1:
                std::cout << valeur << " °C = " << celsius_vers_fahrenheit(valeur) << "°F\n";
                break;
        // [conversions]
        default:
            std::cout << "Conversion pas encore disponible\n";
        }
    }
    return 0;
}