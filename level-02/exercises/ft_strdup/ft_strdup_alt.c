#include <stdlib.h>

static size_t length(char *s)
{
    size_t n = 0;

    while (s[n])
        n++;
    return (n);
}

char *ft_strdup(char *src)
{
    char *dst = malloc(length(src) + 1);
    char *p = dst;

    if (!dst)
        return (NULL);
    while (*src)
    {
        *p = *src;
        p++;
        src++;
    }
    *p = '\0';
    return (dst);
}

/* TEST A - Command-line arguments
#include <stdio.h>
int main(int argc, char **argv)
{
    char *p;
    if (argc == 2)
    {
        p = ft_strdup(argv[1]);
        if (p)
            puts(p);
        free(p);
    }
    return (0);
}
*/

/* TEST B - Fixed inputs
#include <stdio.h>
int main(void)
{
    char *p = ft_strdup("Hi");
    if (p)
        puts(p);
    free(p);
    return (0);
}
*/
