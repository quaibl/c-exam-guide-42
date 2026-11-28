#include <unistd.h>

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
    (void)argv;
    put_num(argc - 1);
    write(1, "\n", 1);
    return (0);
}
