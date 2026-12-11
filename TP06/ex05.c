#include <stdio.h>

void ft_array_sort_asc(int tab[], int size)
{
    for (int i = 1; i < size; i++) {
        int cle = tab[i];
        int j = i - 1;

        while (j >= 0 && tab[j] > cle) {
            tab[j + 1] = tab[j];
            j--;
        }
        tab[j + 1] = cle;
    }
}