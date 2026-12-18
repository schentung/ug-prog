#include <stdio.h>

int ft_super_power(int number, int power)
{
    int resultat = 1;
    
    if (power < 0)
        return 0;
    while (power--)
        resultat *= number;
    return resultat;
}