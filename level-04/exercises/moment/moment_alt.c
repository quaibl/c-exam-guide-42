#include <stdlib.h>

static int append(char *dst, char *src)
{
    int i = 0;

    while (src[i])
    {
        dst[i] = src[i];
        i++;
    }
    return (i);
}

static int number(char *s, unsigned int n)
{
    int i = 0;

    if (n >= 10)
        i = number(s, n / 10);
    s[i++] = '0' + n % 10;
    return (i);
}

char *moment(unsigned int duration)
{
    unsigned int units[] = {2592000, 86400, 3600, 60, 1};
    char *names[] = {"month", "day", "hour", "minute", "second"};
    unsigned int n;
    int i = 0;
    int len;
    char *s = malloc(sizeof(unsigned int) * 8 + 14);

    if (!s)
        return (NULL);
    while (i < 4 && duration < units[i])
        i++;
    n = duration / units[i];
    len = number(s, n);
    s[len++] = ' ';
    len += append(s + len, names[i]);
    if (n != 1)
        s[len++] = 's';
    len += append(s + len, " ago.");
    s[len] = '\0';
    return (s);
}

/* TEST A - Command-line arguments
#include <stdio.h>
#include <stdlib.h>


int main(int argc, char **argv)
{
    if (argc == 2)
    {
        char *s = moment((unsigned int)strtoul(argv[1], NULL, 10));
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
    char *s = moment(65);
    if (s) { puts(s); free(s); }
    return (0);
}
*/
