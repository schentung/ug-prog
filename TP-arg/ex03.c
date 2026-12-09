#include <unistd.h>

void tri_a_bulles(char **tab, int taille) {
    int i;
    int j;
    int k;
    char *temp;
    
    for (i = 0; i < taille; i++) {
        for (j = 0; j < taille - 1 - i; j++) {
            k = 0;
            while (tab[j][k] != '\0'
                && tab[j + 1][k] != '\0'
                && tab[j][k] == tab[j + 1][k])
                k++;
            if (tab[j][k] > tab[j + 1][k]) {
                temp = tab[j];
                tab[j] = tab[j + 1];
                tab[j + 1] = temp;
            }
        }
    }
}

int main(int argc, char **argv) {
    tri_a_bulles(argv + 1, argc - 1);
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