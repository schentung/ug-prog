#include <stdio.h>

void ft_print_even_odd(int start, int end) {
    int even = 0, odd = 0;
    
    for (int i = start; i <= end; i++) {
        if (i % 2 == 0) {
            if (!even++)
                printf("Even : ");
            printf("%d", i);
        }
    }
    for (int i = start; i <= end; i++) {
        if (i % 2 != 0) {
            if (!odd++) {
                if (even) 
                    printf("\n");
                printf("Odd : ");
            }
            printf("%d", i);
        }
    }
    if (even && odd)
        printf("\n");
}