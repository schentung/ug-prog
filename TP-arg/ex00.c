#include <unistd.h>

int main(int argc, char **argv)
{
    (void)argc;
    int count = 0;
    char *str = argv[0];
    
    while (str[count] != '\0')
    {
        count++;
    }
    write(1, str, count);
    write(1, "\n", 1);

    return 0;
}