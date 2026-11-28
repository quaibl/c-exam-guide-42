#include <unistd.h>

static int hidden(char *a, char *b)
{
    while (*a && *b)
    {
        if (*a == *b)
            a++;
        b++;
    }
    return (*a == '\0');
}

int main(int argc, char **argv)
{
    if (argc == 3)
    {
        if (hidden(argv[1], argv[2]))
            write(1, "1", 1);
        else
            write(1, "0", 1);
    }
    write(1, "\n", 1);
    return (0);
}
