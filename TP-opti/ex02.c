#include <stdio.h>

int ft_super_sqrt(int number)
{
    int i = 0;
    if (number < 0)
        return -1;
    while (i <= number / (i + 1))
        i++;
    if (i * i == number)
        return i;
    return -1;
}