#include <unistd.h>

static int blank(char c)
{
    return (c == ' ' || c == '\t');
}

static void print_last(char *s)
{
    int end = 0;
    int start;

    while (s[end])
        end++;
    while (end > 0 && blank(s[end - 1]))
        end--;
    start = end;
    while (start > 0 && !blank(s[start - 1]))
        start--;
    write(1, s + start, end - start);
}

int main(int argc, char **argv)
{
    if (argc == 2)
    {
        print_last(argv[1]);
    }
    write(1, "\n", 1);
    return (0);
}
