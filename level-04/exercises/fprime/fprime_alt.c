#include <stdio.h>
#include <stdlib.h>

static void factors(int n)
{
    int d = 2;

    while (d <= n / d)
    {
        if (n % d == 0)
        {
            printf("%d*", d);
            n /= d;
        }
        else
            d++;
    }
    printf("%d", n);
}

int main(int argc, char **argv)
{
    if (argc == 2)
        factors(atoi(argv[1]));
    printf("\n");
    return (0);
}
