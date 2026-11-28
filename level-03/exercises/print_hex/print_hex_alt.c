#include <unistd.h>

static unsigned long read_num(char *s)
{
    unsigned long n = 0;

    while (*s >= '0' && *s <= '9')
    {
        n = n * 10 + *s - '0';
        s++;
    }
    return (n);
}

static void print_hex(unsigned long n)
{
    char *digits = "0123456789abcdef";
    char buf[32];
    int i = 0;

    if (n == 0)
        write(1, "0", 1);
    while (n > 0)
    {
        buf[i] = digits[n % 16];
        i++;
        n /= 16;
    }
    while (i > 0)
    {
        i--;
        write(1, &buf[i], 1);
    }
}

int main(int argc, char **argv)
{
    if (argc == 2)
        print_hex(read_num(argv[1]));
    write(1, "\n", 1);
    return (0);
}
