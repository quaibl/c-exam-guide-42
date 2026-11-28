#include <stdlib.h>

char *ft_strdup(char *src)
{
    size_t len = 0;
    size_t i = 0;
    char *dst;

    while (src[len])
        len++;
    dst = malloc(len + 1);
    if (!dst)
        return (NULL);
    while (i <= len)
    {
        dst[i] = src[i];
        i++;
    }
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
