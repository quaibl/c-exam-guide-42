#include <stdlib.h>

char *moment(unsigned int duration)
{
    unsigned int units[] = {2592000, 86400, 3600, 60, 1};
    char *names[] = {"month", "day", "hour", "minute", "second"};
    unsigned int n;
    unsigned int t;
    int i = 0;
    int len = 1;
    int j = 0;
    char *s;
    char *tail = " ago.";

    while (i < 4 && duration < units[i])
        i++;
    n = duration / units[i];
    t = n;
    while (t >= 10)
    {
        t /= 10;
        len++;
    }
    while (names[i][j])
        j++;
    s = malloc(len + 1 + j + (n != 1) + 6);
    if (!s)
        return (NULL);
    j = len;
    s[j++] = ' ';
    t = n;
    if (t == 0)
        s[0] = '0';
    while (t > 0)
    {
        len--;
        s[len] = '0' + t % 10;
        t /= 10;
    }
    len = 0;
    while (names[i][len])
    {
        s[j] = names[i][len];
        j++;
        len++;
    }
    if (n != 1)
        s[j++] = 's';
    while (*tail)
    {
        s[j] = *tail;
        j++;
        tail++;
    }
    s[j] = '\0';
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
