#include <stdio.h>

void ft_array_sort_asc(int tab[], int size)
{
    for (int i = 0; i < size - 1; i++) {
        int echange = 0;

        for (int j = 0; j < size - 1 - i; j++) {
            if (tab[j] > tab[j + 1]) {
                int temp = tab[j];
                tab[j] = tab[j + 1];
                tab[j + 1] = temp;
                echange = 1;
            }
        }

        if (!echange) {
            break;
        }
    }
}