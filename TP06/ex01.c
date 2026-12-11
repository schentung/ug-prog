#include <stdio.h>

int ft_get_average(int tab[], int size)
{
    if (size <= 0)
        return 0;
        
    int somme = 0;
    for (int i = 0; i < size; i++)
    {
        somme += tab[i];
    }
    return somme / size;
}