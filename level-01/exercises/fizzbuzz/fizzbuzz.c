#include <unistd.h>

int main(void)
{
    int n;
    char c;

    n = 1;
    while (n <= 100)
    {
        if (n % 15 == 0)
            write(1, "fizzbuzz", 8);
        else if (n % 3 == 0)
            write(1, "fizz", 4);
        else if (n % 5 == 0)
            write(1, "buzz", 4);
        else
        {
            if (n >= 10)
            {
                c = '0' + n / 10;
                write(1, &c, 1);
            }
            c = '0' + n % 10;
            write(1, &c, 1);
        }
        write(1, "\n", 1);
        n++;
    }
    return (0);
}
