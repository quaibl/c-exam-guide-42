#include <stdlib.h>

static void reverse(char *s, int len)
{
    int i;
    char tmp;

    i = 0;
    len--;
    while (i < len)
    {
        tmp = s[i];
        s[i] = s[len];
        s[len] = tmp;
        i++;
        len--;
    }
}

char *ft_itoa_base(int value, int base)
{
    unsigned int n;
    int neg;
    int i;
    char *s;

    if (base < 2 || base > 16)
        return (NULL);
    s = malloc(34);
    if (!s)
        return (NULL);
    n = (unsigned int)value;
    neg = (base == 10 && value < 0);
    if (neg)
        n = -(long)value;
    i = 0;
    if (n == 0)
    {
        s[i] = '0';
        i++;
    }
    while (n > 0)
    {
        s[i] = "0123456789ABCDEF"[n % base];
        i++;
        n /= base;
    }
    if (neg)
    {
        s[i] = '-';
        i++;
    }
    s[i] = '\0';
    reverse(s, i);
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
