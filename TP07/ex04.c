#include <stdio.h>

char *ft_substr(char *str, int start, int length)
{
    char temp[length];
    int i = start;
    int j = 0;
    while (j < length && str[i] != '\0')
    {
        temp[j] = str[i];
        i++;
        j++;
    }
    temp[j] = '\0';
}

int main(void){
    
    char str[] = "J'aime les poney";
    
    printf("%s", ft_substr(str, 11, 5));
    return 1;
}