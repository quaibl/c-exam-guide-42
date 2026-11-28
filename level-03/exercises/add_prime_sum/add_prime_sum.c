#include <unistd.h>

static unsigned long positive(char *s)
{
    unsigned long n = 0;
    unsigned long digit;

    if (*s == '+')
        s++;
    while (*s >= '0' && *s <= '9')
    {
        digit = *s - '0';
        s++;
        if (n > ((unsigned long)-1 - digit) / 10)
            return (0);
        n = n * 10 + digit;
    }
    if (*s)
        return (0);
    return (n);
}

static int is_prime(unsigned long n)
{
    unsigned long d = 2;

    if (n < 2)
        return (0);
    while (d <= n / d)
    {
        if (n % d == 0)
            return (0);
        d++;
    }
    return (1);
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
    unsigned long n = 0;
    unsigned long i = 2;
    unsigned long sum = 0;

    if (argc == 2)
        n = positive(argv[1]);
    while (i <= n)
    {
        if (is_prime(i))
            sum += i;
        if (i == n)
            break;
        i++;
    }
    put_num(sum);
    write(1, "\n", 1);
    return (0);
}
