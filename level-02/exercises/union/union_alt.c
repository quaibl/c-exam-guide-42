#include <unistd.h>

static void print_unique(char *s, int *seen)
{
    unsigned char c;

    while (*s)
    {
        c = (unsigned char)*s;
        s++;
        if (!seen[c])
        {
            write(1, &c, 1);
            seen[c] = 1;
        }
    }
}

int main(int argc, char **argv)
{
    int seen[256] = {0};

    if (argc == 3)
    {
        print_unique(argv[1], seen);
        print_unique(argv[2], seen);
    }
    write(1, "\n", 1);
    return (0);
}
