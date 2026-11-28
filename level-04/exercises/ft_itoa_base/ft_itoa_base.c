#include <stdlib.h>

static int count_digits(unsigned int n, int base)
{
    int len;

    len = 1;
    while (n >= (unsigned int)base)
    {
        n /= base;
        len++;
    }
    return (len);
}

char *ft_itoa_base(int value, int base)
{
    unsigned int n;
    int len;
    int neg;
    char *s;

    if (base < 2 || base > 16)
        return (NULL);
    neg = (base == 10 && value < 0);
    n = (unsigned int)value;
    if (neg)
        n = -(long)value;
    len = count_digits(n, base) + neg;
    s = malloc(len + 1);
    if (!s)
        return (NULL);
    s[len] = '\0';
    if (n == 0)
        s[0] = '0';
    while (n > 0)
    {
        len--;
        s[len] = "0123456789ABCDEF"[n % base];
        n /= base;
    }
    if (neg)
        s[0] = '-';
    return (s);
}

/* TEST A - Command-line arguments
#include <stdio.h>
#include <stdlib.h>


int main(int argc, char **argv)
{
    if (argc == 3)
    {
        char *s = ft_itoa_base(atoi(argv[1]), atoi(argv[2]));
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
    char *s = ft_itoa_base(26, 16);
    if (s) { puts(s); free(s); }
    return (0);
}
*/
