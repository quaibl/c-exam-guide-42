#include <unistd.h>

static void put_str(char *str)
{
    while (*str)
    {
        write(1, str, 1);
        str++;
    }
}

int main(int argc, char **argv)
{
    if (argc > 1)
        put_str(argv[argc - 1]);
    write(1, "\n", 1);
    return (0);
}
