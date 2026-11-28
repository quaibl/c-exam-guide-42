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

char *ft_itoa(int nbr)
{
    long n;
    char *s;
    int i;

    s = malloc(12);
    if (!s)
        return (NULL);
    n = nbr;
    if (n < 0)
        n = -n;
    i = 0;
    if (n == 0)
    {
        s[i] = '0';
        i++;
    }
    while (n > 0)
    {
        s[i] = n % 10 + '0';
        i++;
        n /= 10;
    }
    if (nbr < 0)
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
