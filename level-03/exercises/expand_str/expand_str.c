#include <unistd.h>

int main(int argc, char **argv)
{
    char *s;
    int first = 1;

    if (argc == 2)
    {
        s = argv[1];
        while (*s)
        {
            while (*s == ' ' || *s == '\t')
                s++;
            if (!*s)
                break;
            if (!first)
                write(1, "   ", 3);
            first = 0;
            while (*s && *s != ' ' && *s != '\t')
                write(1, s++, 1);
        }
    }
    write(1, "\n", 1);
    return (0);
}
