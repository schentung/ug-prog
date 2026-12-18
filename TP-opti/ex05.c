#include <stdio.h>

void ft_quick_sort(int tab[], int size)
{
    int i = 0;
    int j = size - 1;
    int pivot;
    int temp;
    
    if (size < 2)
        return;
    pivot = tab[size / 2];
    while (i <= j)
    {
        while (tab[i] < pivot)
            i++;
        while (tab[j] > pivot)
            j--;
        if (i <= j)
        {
            temp = tab[i];
            tab[i++] = tab[j];
            tab[j--] = temp;
        }
    }
    if (j > 0)
        ft_quick_sort(tab, j + 1);
    if (i < size)
        ft_quick_sort(tab + i, size - i);
}

void ft_super_array_sort(int tab[], int size)
{
    if (size < 2)
        return;
    ft_quick_sort(tab, size);
}