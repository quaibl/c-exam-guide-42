#include <unistd.h>

static void replace(char *str, char old, char new)
{
    while (*str)
    {
        if (*str == old)
            write(1, &new, 1);
        else
            write(1, str, 1);
        str++;
    }
}

int main(int argc, char **argv)
{
    if (argc == 4 && argv[2][0] && !argv[2][1]
        && argv[3][0] && !argv[3][1])
        replace(argv[1], argv[2][0], argv[3][0]);
    write(1, "\n", 1);
    return (0);
}
