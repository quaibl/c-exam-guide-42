int max(int *tab, unsigned int len)
{
    unsigned int i = 1;
    int best;

    if (!len)
        return (0);
    best = tab[0];
    while (i < len)
    {
        if (tab[i] > best)
            best = tab[i];
        i++;
    }
    return (best);
}

/* TEST A - Command-line arguments
#include <stdio.h>
#include <stdlib.h>
int main(int argc, char **argv)
{
    int tab[argc];
    int i = 1;

    while (i < argc)
    {
        tab[i - 1] = atoi(argv[i]);
        i++;
    }
    printf("%d\n", max(tab, argc - 1));
    return (0);
}
*/

/* TEST B - Fixed inputs
#include <stdio.h>
int main(void)
{
    int tab[] = {-7, -3, -9};
    printf("%d\n", max(tab, 3));
    return (0);
}
*/
