#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv)
{
    int n;
    int d = 2;

    if (argc == 2)
    {
        n = atoi(argv[1]);
        while (d <= n / d)
        {
            if (n % d == 0)
            {
                printf("%d", d);
                n /= d;
                printf("*");
            }
            else
                d++;
        }
        printf("%d", n);
    }
    printf("\n");
    return (0);
}
