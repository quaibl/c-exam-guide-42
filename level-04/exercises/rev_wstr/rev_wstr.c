#include <unistd.h>

static int blank(char c)
{
    return (c == ' ' || c == '\t');
}
int main(int argc, char **argv)
{
    int end = 0;
    int start;
    int first = 1;

    if (argc == 2)
    {
        while (argv[1][end])
            end++;
        while (end > 0)
        {
            while (end > 0 && blank(argv[1][end - 1]))
                end--;
            start = end;
            while (start > 0 && !blank(argv[1][start - 1]))
                start--;
            if (start < end)
            {
                if (!first)
                    write(1, " ", 1);
                write(1, argv[1] + start, end - start);
                first = 0;
            }
            end = start;
        }
    }
    write(1, "\n", 1);
    return (0);
}
