unsigned char swap_bits(unsigned char octet)
{
    unsigned char high = octet >> 4;
    unsigned char low = octet & 15;

    return ((unsigned char)((low << 4) | high));
}

/* TEST A - Command-line arguments
#include <stdio.h>
#include <stdlib.h>
int main(int argc, char **argv)
{
    if (argc == 2)
    {
        unsigned char value = (unsigned char)atoi(argv[1]);

        printf("%u\n", (unsigned int)swap_bits(value));
    }
    return (0);
}
*/

/* TEST B - Fixed inputs
#include <stdio.h>
#include <stdlib.h>
int main(void)
{
    printf("%u\n", (unsigned int)swap_bits(65));
    return (0);
}
*/
