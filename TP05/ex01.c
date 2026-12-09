#include <stdio.h>

int ft_recursive_factorial(int nbr)
{
    if (nbr < 1)
        return 0;
    if (nbr == 1)
    return 1;
    
    int factorielle = 1;
    factorielle *= nbr * ft_recursive_factorial(nbr - 1);
    
    return factorielle;
}