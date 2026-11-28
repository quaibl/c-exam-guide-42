#include <stdlib.h>

int *ft_rrange(int start, int end)
{
    long current = end;
    long target = start;
    size_t len;
    size_t i = 0;
    int *tab;

    if (current <= target)
        len = target - current + 1;
    else
        len = current - target + 1;
    if (len > (size_t)-1 / sizeof(int))
        return (NULL);
    tab = malloc(len * sizeof(int));
    if (!tab)
        return (NULL);
    while (i < len)
    {
        tab[i] = current;
        i++;
        if (current < target)
            current++;
        else if (current > target)
            current--;
    }
    return (tab);
}

/* TEST A - Command-line arguments
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv)
{
    if (argc == 3)
    {
        int a = atoi(argv[1]);
        int b = atoi(argv[2]);
        int *p = ft_rrange(a, b);
        long len = (long)b - a;
        if (len < 0)
            len = -len;
        if (p)
        {
            for (long i = 0; i <= len; i++)
                printf("%d ", p[i]);
            free(p);
            printf("\n");
        }
    }
    return (0);
}
*/

/* TEST B - Fixed inputs
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int *p = ft_rrange(1, 3);
    if (p)
    {
        printf("%d %d %d\n", p[0], p[1], p[2]);
        free(p);
    }
    return (0);
}
*/
