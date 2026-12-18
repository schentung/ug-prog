#include <stdio.h>

int ft_super_power(int number, int power)
{
    int resultat = 1;
    
    if (power < 0)
        return 0;
    while (power > 0)
    {
        if (power % 2 == 1)
            resultat *= number;
        number *= number;
        power /= 2;
    }
    
    return resultat;
}