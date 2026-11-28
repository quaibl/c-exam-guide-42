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

static int letter(char c)
{
    return ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'));
}

static int later_letter(char *s)
{
    while (*s && !blank(*s))
    {
        if (letter(*s))
            return (1);
        s++;
    }
    return (0);
}

static void capitalize(char *s)
{
    char c;

    while (*s)
    {
        c = lower(*s);
        if (letter(c) && !later_letter(s + 1))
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
        capitalize(argv[i++]);
        write(1, "\n", 1);
    }
    return (0);
}
