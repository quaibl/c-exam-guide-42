#include <unistd.h>

static int match(char *s, char *t)
{
    while (*s && *t)
    {
        if (*s == *t)
            s++;
        t++;
    }
    return (*s == '\0');
}

int main(int argc, char **argv)
{
    int i = 0;

    if (argc == 3)
    {
        if (match(argv[1], argv[2]))
        {
            while (argv[1][i])
                i++;
            write(1, argv[1], i);
        }
    }
    write(1, "\n", 1);
    return (0);
}
