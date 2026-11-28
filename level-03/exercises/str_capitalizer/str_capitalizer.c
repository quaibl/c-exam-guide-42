#include <unistd.h>

static char lower(char c)
{
    if (c >= 'A' && c <= 'Z')
        c += 'a' - 'A';
    return (c);
}

static char upper(char c)
{
    if (c >= 'a' && c <= 'z')
        c -= 'a' - 'A';
    return (c);
}

static int blank(char c)
{
    return (c == ' ' || c == '\t');
}

static void capitalize(char *s)
{
    int start = 1;
    char c;

    while (*s)
    {
        c = lower(*s);
        if (start)
            c = upper(c);
        write(1, &c, 1);
        start = blank(*s);
        s++;
    }
}

int main(int argc, char **argv)
{
    int i = 1;

    if (argc == 1)
        write(1, "\n", 1);
    while (i < argc)
    {
        capitalize(argv[i++]);
        write(1, "\n", 1);
    }
    return (0);
}
