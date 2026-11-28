#include <stdlib.h>

char *ft_itoa_base(int value, int base)
{
    char buf[sizeof(int) * 8 + 2];
    unsigned int n = (unsigned int)value;
    int i = sizeof(buf) - 1;
    int j = 0;
    char *s;

    if (base == 10 && value < 0)
        n = 0u - n;
    if (base < 2 || base > 16)
        return (NULL);
    buf[i] = '\0';
    do
    {
        buf[--i] = "0123456789ABCDEF"[n % base];
        n /= base;
    } while (n);
    if (base == 10 && value < 0)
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
