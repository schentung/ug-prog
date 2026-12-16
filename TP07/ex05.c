#include <stdio.h>

int ft_strstr(char *src, char *search)
{
    int i = 0;
    int j;
    int temp;
    
    while (src[i] != '\0')
    {
        j = 0;
        if (src[i] == search[0])
        {
            while (src[i] == search[j])
            {
                temp = i;
                temp++;
                j++;
                if (search[j] == '\0')
                    return 1;
                i = temp;
            }
        }
        i++;
    }
    return 0;
}