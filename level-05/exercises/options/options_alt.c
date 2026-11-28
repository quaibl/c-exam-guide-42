#include <unistd.h>

static void usage(void)
{
    write(1, "options: abcdefghijklmnopqrstuvwxyz\n", 36);
}

static void bits(unsigned int flags)
{
    int i = 31;
    char c;

    while (i >= 0)
    {
        c = '0' + ((flags >> i) & 1u);
        write(1, &c, 1);
        if (i && i % 8 == 0) write(1, " ", 1);
        i--;
    }
    write(1, "\n", 1);
}

static int parse(char *s, unsigned int *flags)
{
    int status = 0;
    char c;

    if (*s != '-' || !s[1])
        return (1);
    s++;
    while (*s)
    {
        c = *s;
        s++;
        if (c == 'h') status |= 2;
        else if (c < 'a' || c > 'z') status |= 1;
        else *flags |= 1u << (c - 'a');
    }
    return (status);
}

int main(int argc, char **argv)
{
    unsigned int flags = 0;
    int i = 1;
    int status = 0;

    while (i < argc)
    {
        status |= parse(argv[i], &flags);
        i++;
    }
    if (argc == 1 || (status & 2)) usage();
    else if (status & 1) write(1, "Invalid Option\n", 15);
    else bits(flags);
    return (0);
}
