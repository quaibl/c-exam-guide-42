#include <unistd.h>
#include <stddef.h>

void print_memory(const void *addr, size_t size)
{
    const unsigned char *p = addr;
    const char *hex = "0123456789abcdef";
    size_t i;
    size_t n;
    char c;

    while (size)
    {
        n = 16;
        if (size < 16)
            n = size;
        i = 0;
        while (i < 16)
        {
            if (i < n)
            {
                write(1, hex + p[i] / 16, 1);
                write(1, hex + p[i] % 16, 1);
            }
            else
                write(1, "  ", 2);
            if (i % 2 == 1)
                write(1, " ", 1);
            i++;
        }
        i = 0;
        while (i < n)
        {
            c = '.';
            if (p[i] >= 32 && p[i] <= 126)
                c = p[i];
            write(1, &c, 1);
            i++;
        }
        write(1, "\n", 1);
        p += n;
        size -= n;
    }
}

/* TEST A - Command-line arguments
#include <stdio.h>
#include <stdlib.h>


int main(int argc, char **argv)
{
    if (argc == 2)
    {
        size_t n = 0;
        while (argv[1][n]) n++;
        print_memory(argv[1], n);
    }
    return (0);
}
*/

/* TEST B - Fixed inputs
#include <stdio.h>
#include <stdlib.h>


int main(void)
{
    unsigned char bytes[] = {65, 0, 127};
    print_memory(bytes, sizeof(bytes));
    return (0);
}
*/
