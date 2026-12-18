#include <stdio.h>

int ft_super_is_prime(int number)
{
    int i = 2;
    if (number < 2)
        return 0;
    while (i <= number / i)
    {
        if (number % i == 0)
            return 0;
        i++;
    }
    return 1;
}