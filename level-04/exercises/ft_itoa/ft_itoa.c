#include <stdlib.h>

static int count_digits(long n)
{
    int len;

    len = 1;
    if (n < 0)
        len++;
    while (n <= -10 || n >= 10)
    {
        n /= 10;
        len++;
    }
    return (len);
}

char *ft_itoa(int nbr)
{
    long n;
    int len;
    char *str;

    n = nbr;
    len = count_digits(n);
    str = malloc(len + 1);
    if (!str)
        return (NULL);
    str[len] = '\0';
    if (n < 0)
    {
        str[0] = '-';
        n = -n;
    }
    if (n == 0)
        str[0] = '0';
    while (n > 0)
    {
        len--;
        str[len] = n % 10 + '0';
        n /= 10;
    }
    return (str);
}

/* TEST A - Command-line arguments
#include <stdio.h>
#include <stdlib.h>


int main(int argc, char **argv)
{
    if (argc == 2)
    {
        char *s = ft_itoa(atoi(argv[1]));
        if (s) { puts(s); free(s); }
    }
    return (0);
}
*/

/* TEST B - Fixed inputs
#include <stdio.h>
#include <stdlib.h>


int main(void)
{
    char *s = ft_itoa(-42);
    if (s) { puts(s); free(s); }
    return (0);
}
*/
