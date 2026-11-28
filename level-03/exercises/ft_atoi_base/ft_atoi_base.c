static int digit(char c)
{
    if (c >= '0' && c <= '9')
        return (c - '0');
    if (c >= 'a' && c <= 'f')
        return (c - 'a' + 10);
    if (c >= 'A' && c <= 'F')
        return (c - 'A' + 10);
    return (-1);
}

int ft_atoi_base(const char *str, int str_base)
{
    int sign = 1;
    long n = 0;
    int d;

    if (str_base < 2 || str_base > 16)
        return (0);
    if (*str == '-')
    {
        sign = -1;
        str++;
    }
    d = digit(*str);
    while (d >= 0 && d < str_base)
    {
        n = n * str_base + d;
        str++;
        d = digit(*str);
    }
    return ((int)(n * sign));
}

/* TEST A - Command-line arguments
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv)
{
    if (argc == 3)
    {
        printf("%d\n", ft_atoi_base(argv[1], atoi(argv[2])));
    }
    return (0);
}
*/

/* TEST B - Fixed inputs
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    printf("%d\n", ft_atoi_base("1A", 16));
    printf("%d\n", ft_atoi_base("-101", 2));
    return (0);
}
*/
