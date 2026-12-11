#include <stdio.h>

void ft_str_n_cpy(char *src, char *dest, int n)
{
    int i = 0;
    while ((i < n) && ((dest[i] != '\0') && (src[i] != '\0')))
    {
        dest[i] = src[i];
        i++;
    }
}