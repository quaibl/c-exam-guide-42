#include <unistd.h>

void print_bits(unsigned char octet)
{
    int i = 7;
    char c;

    while (i >= 0)
    {
        c = '0' + ((octet >> i) & 1);
        write(1, &c, 1);
        i--;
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
