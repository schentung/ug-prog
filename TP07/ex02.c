#include <stdio.h>

void ft_str_cpy(char *src, char *dest)
{
    int i = 0;
    while (dest[i] != '\0' && src[i] != '\0')
    {
        dest[i] = src[i];
        i++;
    }
}