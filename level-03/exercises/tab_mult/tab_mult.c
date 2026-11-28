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

static void put_num(unsigned long n)
{
    char c;

    if (n >= 10)
        put_num(n / 10);
    c = '0' + n % 10;
    write(1, &c, 1);
}

int main(int argc, char **argv)
{
    unsigned long n;
    unsigned long i = 1;

    if (argc != 2)
    {
        write(1, "\n", 1);
        return (0);
    }
    n = read_num(argv[1]);
    while (i <= 9)
    {
        put_num(i);
        write(1, " x ", 3);
        put_num(n);
        write(1, " = ", 3);
        put_num(i * n);
        write(1, "\n", 1);
        i++;
    }
    return (0);
}
