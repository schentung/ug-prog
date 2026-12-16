#include <stdio.h>

void ft_ultimate_div_mod(int *a, int *b)
{
    if (*b == 0)
        return;
    int temp_div = *a / *b;
    int temp_mod = *a % *b;
    *a = temp_div;
    *b = temp_mod;
}