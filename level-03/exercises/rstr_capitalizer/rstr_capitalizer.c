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

static void capitalize(char *s)
{
    int i = 0;
    int j;
    int last;
    char c;

    while (s[i])
    {
        if (blank(s[i]))
        {
            write(1, &s[i++], 1);
            continue;
        }
        j = i;
        last = -1;
        while (s[j] && !blank(s[j]))
        {
            if (letter(s[j]))
                last = j;
            j++;
        }
        while (i < j)
        {
            c = lower(s[i]);
            if (i == last)
                c = upper(c);
            write(1, &c, 1);
            i++;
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
        capitalize(argv[i++]);
        write(1, "\n", 1);
    }
    return (0);
}
