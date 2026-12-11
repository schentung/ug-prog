#include <stdio.h>

void ft_array_cpy(int src[], int dest[], int size)
{
    for (int i = 0; i < size; i++)
    {
        dest[size - i - 1] = src[i];
    }
}