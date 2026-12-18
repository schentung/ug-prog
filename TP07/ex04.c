#include <stdio.h>

int ft_str_len(char *str)
{
    int i = 0;
    
    while (str[i])
    {
        i++;
    }
    return i;
}

char *ft_substr(char *str, int start, int length)
{
    static char temp[1000];
    int i = start;
    int j = 0;
    
    if (start >= ft_str_len(str))
    {
        temp[0] = '\0';
        return temp;
    }
    
    while (j < length && str[i] != '\0')
    {
        temp[j] = str[i];
        i++;
        j++;
    }
    temp[j] = '\0';
    
    return temp;
}