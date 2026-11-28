void sort_int_tab(int *tab, unsigned int size)
{
    unsigned int i = 0;
    int tmp;

    while (i + 1 < size)
    {
        if (tab[i] > tab[i + 1])
        {
            tmp = tab[i];
            tab[i] = tab[i + 1];
            tab[i + 1] = tmp;
            i = 0;
        }
        else
            i++;
    }
}

/* TEST A - Command-line arguments
#include <stdio.h>
#include <stdlib.h>


int main(int argc, char **argv)
{
    if (argc == 5)
    {
        int a[] = {atoi(argv[1]), atoi(argv[2]), atoi(argv[3]), atoi(argv[4])};
        sort_int_tab(a, 4);
        printf("%d %d %d %d\n", a[0], a[1], a[2], a[3]);
    }
    return (0);
}
*/

/* TEST B - Fixed inputs
#include <stdio.h>
#include <stdlib.h>


int main(void)
{
    int a[] = {3, 1, 2, 1};
    sort_int_tab(a, 4);
    printf("%d %d %d %d\n", a[0], a[1], a[2], a[3]);
    return (0);
}
*/
