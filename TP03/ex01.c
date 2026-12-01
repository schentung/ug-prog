#include <stdio.h>

void ft_print_even_numbers_in_range(int start, int end)
{
    int i;
    if (start <= end) {
        i = start;
        while (i <= end) {
            if (i % 2 == 0)
                printf("%d ", i);
            if (i == end)
                break;
            i++;
        }
    }
    else {
        i = end;
        while (i <= start) {
           if (i % 2 == 0)
                printf("%d ", i);
            if (i == start)
                break;
            i--;
        }
    }
    return;
}