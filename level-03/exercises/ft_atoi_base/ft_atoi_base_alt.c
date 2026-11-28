int ft_atoi_base(const char *str, int str_base)
{
    int sign = 1;
    long n = 0;
    int d;
    char c;

    if (str_base < 2 || str_base > 16)
        return (0);
    if (*str == '-')
    {
        sign = -1;
        str++;
    }
    while (*str)
    {
        c = *str;
        str++;
        if (c >= 'A' && c <= 'F')
            c += 'a' - 'A';
        if (c >= '0' && c <= '9')
            d = c - '0';
        else if (c >= 'a' && c <= 'f')
            d = c - 'a' + 10;
        else
            break;
        if (d >= str_base)
            break;
        n = n * str_base + d;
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
