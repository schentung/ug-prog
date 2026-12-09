#include <unistd.h>

int main(int argc, char **argv)
{
    int i = 1;
    while (i < argc)
    {
        int count = 0;
        char *str = argv[i];
        
        while (str[count] != '\0')
        {
            count++;
        }
        write(1, str, count);
        write(1, "\n", 1);
        i++;
    }

    return 0;
}