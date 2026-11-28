#include <unistd.h>

static void print_snake(char *s)
{
    char c;

    while (*s)
    {
        c = *s++;
        if (c >= 'A' && c <= 'Z')
        {
            write(1, "_", 1);
            c = c - 'A' + 'a';
        }
        write(1, &c, 1);
    }
}

int main(int argc, char **argv)
{
    if (argc == 2)
    {
        print_snake(argv[1]);
    }
    write(1, "\n", 1);
    return (0);
}
