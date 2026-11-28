#include <unistd.h>

static char transform(char c)
{
    if (c >= 'a' && c <= 'z')
        c = 'a' + (c - 'a' + 13) % 26;
    else if (c >= 'A' && c <= 'Z')
        c = 'A' + (c - 'A' + 13) % 26;
    return (c);
}

int main(int argc, char **argv)
{
    int i;
    char c;

    i = 0;
    if (argc == 2)
    {
        while (argv[1][i])
        {
            c = transform(argv[1][i]);
            write(1, &c, 1);
            i++;
        }
    }
    write(1, "\n", 1);
    return (0);
}
