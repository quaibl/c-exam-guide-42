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
    unsigned long d = 3;

    if (n == 2)
        return (1);
    if (n < 2 || n % 2 == 0)
        return (0);
    while (d <= n / d)
    {
        if (n % d == 0)
            return (0);
        d += 2;
    }
    return (1);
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
