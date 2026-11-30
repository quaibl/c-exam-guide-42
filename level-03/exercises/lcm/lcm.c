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

unsigned int lcm(unsigned int a, unsigned int b)
{
    if (!a || !b)
        return (0);
    return (a / gcd(a, b) * b);
}

/* TEST A - Command-line arguments
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv)
{
    if (argc == 3)
    {
        unsigned int a = (unsigned int)strtoul(argv[1], NULL, 10);
        unsigned int b = (unsigned int)strtoul(argv[2], NULL, 10);

        printf("%u\n", lcm(a, b));
    }
    return (0);
}
*/

/* TEST B - Fixed inputs
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    printf("%u\n", lcm(6, 8));
    printf("%u\n", lcm(0, 7));
    return (0);
}
*/
