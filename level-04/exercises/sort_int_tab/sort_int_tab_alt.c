void sort_int_tab(int *tab, unsigned int size)
{
    unsigned int i = 1;
    unsigned int j;
    int key;

    while (i < size)
    {
        key = tab[i];
        j = i;
        while (j > 0 && tab[j - 1] > key)
        {
            tab[j] = tab[j - 1];
            j--;
        }
        tab[j] = key;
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
