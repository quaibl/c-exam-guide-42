int max(int *tab, unsigned int len)
{
    int best;

    if (!len)
        return (0);
    best = *tab;
    while (len--)
    {
        if (*tab > best)
            best = *tab;
        tab++;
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
