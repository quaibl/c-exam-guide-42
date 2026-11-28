#include <unistd.h>

static int blank(char c)
{
    return (c == ' ' || c == '\t');
}
int main(int argc, char **argv)
{
    char *s;
    char *first;
    char *end;
    char *start;

    if (argc > 1)
    {
        s = argv[1];
        while (blank(*s))
            s++;
        first = s;
        while (*s && !blank(*s))
            s++;
        end = s;
        while (*s)
        {
            while (blank(*s))
                s++;
            start = s;
            while (*s && !blank(*s))
                s++;
            if (s > start)
            {
                write(1, start, s - start);
                write(1, " ", 1);
            }
        }
        write(1, first, end - first);
    }
    write(1, "\n", 1);
    return (0);
}
