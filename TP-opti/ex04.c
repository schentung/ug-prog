#include <stdio.h>

int ft_super_fibonacci(int index)
{
    int a = 0;
    int b = 1;
    int temp;
    
    if (index < 0 || index > 46)
        return -1;
    while (index--)
    {
        temp = a + b;
        a = b;
        b = temp;
    }
    return a;
}