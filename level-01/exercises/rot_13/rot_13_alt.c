#include <unistd.h>

static char transform(char c)
{
    if ((c >= 'a' && c <= 'm')
        || (c >= 'A' && c <= 'M'))
        c += 13;
    else if ((c >= 'n' && c <= 'z')
        || (c >= 'N' && c <= 'Z'))
        c -= 13;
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
