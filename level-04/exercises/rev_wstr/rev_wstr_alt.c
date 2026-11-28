#include <unistd.h>

static int blank(char c)
{
    return (c == ' ' || c == '\t');
}
static int print_reverse(char *s)
{
    char *start;
    char *end;
    int printed;

    while (blank(*s))
        s++;
    if (!*s)
        return (0);
    start = s;
    while (*s && !blank(*s))
        s++;
    end = s;
    printed = print_reverse(s);
    if (printed)
        write(1, " ", 1);
    write(1, start, end - start);
    return (1);
}

int main(int argc, char **argv)
{
    if (argc == 2)
        print_reverse(argv[1]);
    write(1, "\n", 1);
    return (0);
}
