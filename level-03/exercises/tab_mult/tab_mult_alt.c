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
    char buf[32];
    int i = 0;

    if (n == 0)
        write(1, "0", 1);
    while (n > 0)
    {
        buf[i] = '0' + n % 10;
        i++;
        n /= 10;
    }
    while (i > 0)
    {
        i--;
        write(1, &buf[i], 1);
    }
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
