#include <stdio.h>
#include <stdlib.h>

static unsigned int gcd(unsigned int a, unsigned int b)
{
    unsigned int r;

    while (b)
    {
        r = a % b;
        a = b;
        b = r;
    }
    return (a);
}

int main(int argc, char **argv)
{
    if (argc == 3)
        printf("%u\n", gcd(atoi(argv[1]), atoi(argv[2])));
    else
        printf("\n");
    return (0);
}
