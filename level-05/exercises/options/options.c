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

int main(int argc, char **argv)
{
    unsigned int flags = 0;
    int i = 1;
    int j;
    int invalid = 0;
    int help = (argc == 1);
    char c;

    while (i < argc)
    {
        if (argv[i][0] != '-' || !argv[i][1]) invalid = 1;
        else
        {
            j = 1;
            while (argv[i][j])
            {
                c = argv[i][j];
                j++;
                if (c == 'h') help = 1;
                else if (c >= 'a' && c <= 'z') flags |= 1u << (c - 'a');
                else invalid = 1;
            }
        }
        i++;
    }
    if (help) usage();
    else if (invalid) write(1, "Invalid Option\n", 15);
    else bits(flags);
    return (0);
}
