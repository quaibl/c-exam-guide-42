#include <unistd.h>

void print_bits(unsigned char octet)
{
    unsigned int mask = 128;
    char c;

    while (mask)
    {
        c = '0' + ((octet & mask) != 0);
        write(1, &c, 1);
        mask >>= 1;
    }
}

/* TEST A - Command-line arguments
#include <stdlib.h>
int main(int argc, char **argv)
{
    if (argc == 2)
        print_bits((unsigned char)atoi(argv[1]));
    return (0);
}
*/

/* TEST B - Fixed inputs
int main(void)
{
    print_bits(2);
    return (0);
}
*/
