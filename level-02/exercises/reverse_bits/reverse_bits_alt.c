unsigned char reverse_bits(unsigned char octet)
{
    unsigned char result = 0;
    int i = 0;

    while (i < 8)
    {
        result = result * 2 + octet % 2;
        octet = octet / 2;
        i++;
    }
    return (result);
}

/* TEST A - Command-line arguments
#include <stdio.h>
#include <stdlib.h>
int main(int argc, char **argv)
{
    if (argc == 2)
    {
        unsigned char value = (unsigned char)atoi(argv[1]);

        printf("%u\n", (unsigned int)reverse_bits(value));
    }
    return (0);
}
*/

/* TEST B - Fixed inputs
#include <stdio.h>
#include <stdlib.h>
int main(void)
{
    printf("%u\n", (unsigned int)reverse_bits(38));
    return (0);
}
*/
