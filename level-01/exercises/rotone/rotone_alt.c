#include <unistd.h>

static char transform(char c)
{
    if (c == 'z' || c == 'Z')
        c = c - 25;
    else if ((c >= 'a' && c < 'z')
        || (c >= 'A' && c < 'Z'))
        c++;
    return (c);
}

int main(int argc, char **argv)
{
    char *str;
    char c;

    if (argc == 2)
    {
        str = argv[1];
        while (*str)
        {
            c = transform(*str);
            write(1, &c, 1);
            str++;
        }
    }
    write(1, "\n", 1);
    return (0);
}
