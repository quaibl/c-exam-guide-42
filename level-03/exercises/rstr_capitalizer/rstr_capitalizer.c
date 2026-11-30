#include <unistd.h>

static int blank(char c)
{
    return (c == ' ' || c == '\t');
}

static char lower(char c)
{
    if (c >= 'A' && c <= 'Z')
        return (c + ('a' - 'A'));
    return (c);
}

static char upper(char c)
{
    if (c >= 'a' && c <= 'z')
        return (c - ('a' - 'A'));
    return (c);
}

static void capitalize(const char *s)
{
    char c;

    while (*s)
    {
        c = lower(*s);
        if (s[1] == '\0' || blank(s[1]))
            c = upper(c);
        write(1, &c, 1);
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
        capitalize(argv[i]);
        write(1, "\n", 1);
        i++;
    }
    return (0);
}
