#include <unistd.h>

static int blank(char c)
{
    return (c == ' ' || c == '\t');
}
static char *skip(char *s)
{
    while (blank(*s))
        s++;
    return (s);
}

static char *word_end(char *s)
{
    while (*s && !blank(*s))
        s++;
    return (s);
}

static void rotate(char *s)
{
    char *first = skip(s);
    char *end = word_end(first);
    char *p = skip(end);
    char *q;

    while (*p)
    {
        q = word_end(p);
        write(1, p, q - p);
        write(1, " ", 1);
        p = skip(q);
    }
    write(1, first, end - first);
}

int main(int argc, char **argv)
{
    if (argc > 1)
        rotate(argv[1]);
    write(1, "\n", 1);
    return (0);
}
