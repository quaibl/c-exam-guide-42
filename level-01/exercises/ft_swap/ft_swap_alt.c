void ft_swap(int *a, int *b)
{
    int tmp;

    tmp = *b;
    *b = *a;
    *a = tmp;
}


/* TEST A - Command-line arguments
#include <stdio.h>
#include <stdlib.h>
int main(int argc, char **argv)
{
    int a;
    int b;

    if (argc == 3)
    {
        a = atoi(argv[1]);
        b = atoi(argv[2]);
        ft_swap(&a, &b);
        printf("%d %d\n", a, b);
    }
    return (0);
}
*/

/* TEST B - Fixed inputs
#include <stdio.h>
int main(void)
{
    int a = 3;
    int b = 7;

    ft_swap(&a, &b);
    printf("%d %d\n", a, b);
    return (0);
}
*/
