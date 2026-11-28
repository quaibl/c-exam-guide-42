#include <stdlib.h>

char *ft_itoa_base(int value, int base)
{
    unsigned int n;
    unsigned int tmp;
    int len = 1;
    int neg = (base == 10 && value < 0);
    char *s;

    if (base < 2 || base > 16)
        return (NULL);
    n = (unsigned int)value;
    if (neg)
        n = 0u - n;
    tmp = n;
    while (tmp >= (unsigned int)base)
    {
        tmp /= base;
        len++;
    }
    len += neg;
    s = malloc(len + 1);
    if (!s)
        return (NULL);
    s[len] = '\0';
    do
    {
        s[--len] = "0123456789ABCDEF"[n % base];
        n /= base;
    } while (n);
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
