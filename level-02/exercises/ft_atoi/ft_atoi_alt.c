static int space(char c)
{
    return (c == ' ' || (c >= 9 && c <= 13));
}

int ft_atoi(const char *str)
{
    int sign = 1;
    long n = 0;

    while (space(*str))
        str++;
    if (*str == '-' || *str == '+')
    {
        if (*str == '-')
            sign = -1;
        str++;
    }
    while (*str >= '0' && *str <= '9')
    {
        n = n * 10 + *str - '0';
        str++;
    }
    return ((int)(n * sign));
}

/* TEST A - Command-line arguments
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc == 2)
        printf("%d\n", ft_atoi(argv[1]));
    return (0);
}
*/

/* TEST B - Fixed inputs
#include <stdio.h>

int main(void)
{
    printf("%d\n", ft_atoi("  -42x"));
    return (0);
}
*/
