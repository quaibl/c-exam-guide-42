#include <stdlib.h>

char *ft_itoa(int nbr)
{
    unsigned int n;
    unsigned int tmp;
    int len = 1;
    int neg = (nbr < 0);
    char *s;

    n = (unsigned int)nbr;
    if (neg)
        n = 0u - n;
    tmp = n;
    while (tmp >= 10)
    {
        tmp /= 10;
        len++;
    }
    len += neg;
    s = malloc(len + 1);
    if (!s)
        return (NULL);
    s[len] = '\0';
    do
    {
        s[--len] = '0' + n % 10;
        n /= 10;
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
