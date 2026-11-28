#include <stdlib.h>

char *ft_itoa(int nbr)
{
    char buf[sizeof(int) * 8 + 2];
    unsigned int n = (unsigned int)nbr;
    int i = sizeof(buf) - 1;
    int j = 0;
    char *s;

    if (nbr < 0)
        n = 0u - n;
    buf[i] = '\0';
    do
    {
        buf[--i] = '0' + n % 10;
        n /= 10;
    } while (n);
    if (nbr < 0)
        buf[--i] = '-';
    s = malloc(sizeof(buf) - i);
    if (!s)
        return (NULL);
    while (i < (int)sizeof(buf))
        s[j++] = buf[i++];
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
