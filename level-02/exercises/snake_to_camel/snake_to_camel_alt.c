#include <unistd.h>

static void print_camel(char *s)
{
    char c;

    while (*s)
    {
        c = *s++;
        if (c == '_' && *s)
        {
            c = *s++;
            if (c >= 'a' && c <= 'z')
                c = c - 'a' + 'A';
        }
        write(1, &c, 1);
    }
}

int main(int argc, char **argv)
{
    if (argc == 2)
    {
        print_camel(argv[1]);
    }
    write(1, "\n", 1);
    return (0);
}
