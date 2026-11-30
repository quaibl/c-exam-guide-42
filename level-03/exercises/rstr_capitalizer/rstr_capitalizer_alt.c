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

static void print_word(const char *start, const char *end)
{
    char c;

    while (start < end)
    {
        c = lower(*start);
        if (start + 1 == end)
            c = upper(c);
        write(1, &c, 1);
        start++;
    }
}

static void capitalize(const char *s)
{
    const char *start;

    while (*s)
    {
        if (blank(*s))
        {
            write(1, s, 1);
            s++;
        }
        else
        {
            start = s;
            while (*s && !blank(*s))
                s++;
            print_word(start, s);
        }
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
