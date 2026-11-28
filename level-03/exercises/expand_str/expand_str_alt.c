#include <unistd.h>

static int blank(char c)
{
    return (c == ' ' || c == '\t');
}

static void normalize(char *s)
{
    int pending = 0;
    int printed = 0;

    while (*s)
    {
        if (blank(*s))
            pending = printed;
        else
        {
            if (pending)
                write(1, "   ", 3);
            pending = 0;
            printed = 1;
            write(1, s, 1);
        }
        s++;
    }
}

int main(int argc, char **argv)
{
    if (argc == 2)
        normalize(argv[1]);
    write(1, "\n", 1);
    return (0);
}
