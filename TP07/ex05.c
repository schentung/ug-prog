#include <stdio.h>

int ft_strstr(char *src, char *search)
{
    int i = 0;
    int j;
    
    if (!search[0])
        return 1;
    while (src[i])
    {
        j = 0;
        while (search[j] && src[i + j] == search[j])
            j++;
        if (!search[j])
            return 1;
        i++;
    }
    return 0;
}