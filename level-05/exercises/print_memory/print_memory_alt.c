#include <unistd.h>
#include <stddef.h>

static void row(const unsigned char *p, size_t n)
{
    const char *hex = "0123456789abcdef";
    char out[57];
    size_t i = 0;
    size_t j = 0;

    while (i < 16)
    {
        out[j] = ' ';
        out[j + 1] = ' ';
        if (i < n)
        {
            out[j] = hex[p[i] / 16];
            out[j + 1] = hex[p[i] % 16];
        }
        j += 2;
        if (i % 2 == 1)
            out[j++] = ' ';
        i++;
    }
    i = 0;
    while (i < n)
    {
        out[j] = '.';
        if (p[i] >= 32 && p[i] <= 126)
            out[j] = p[i];
        j++;
        i++;
    }
    out[j++] = '\n';
    write(1, out, j);
}

void print_memory(const void *addr, size_t size)
{
    const unsigned char *p = addr;
    size_t n;

    while (size)
    {
        n = 16;
        if (size < 16)
            n = size;
        row(p, n);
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
