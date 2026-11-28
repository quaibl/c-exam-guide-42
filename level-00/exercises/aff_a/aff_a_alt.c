#include <unistd.h>

static void print_first_a(char *str)
{
    while (*str && *str != 'a')
        str++;
    if (*str == 'a')
        write(1, str, 1);
}

int main(int argc, char **argv)
{
    if (argc == 2)
        print_first_a(argv[1]);
    else
        write(1, "a", 1);
    write(1, "\n", 1);
    return (0);
}
