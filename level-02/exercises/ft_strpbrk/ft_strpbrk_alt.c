#include <stddef.h>

static int contains(const char *s, char c)
{
    while (*s)
    {
        if (*s == c)
            return (1);
        s++;
    }
    return (0);
}

char *ft_strpbrk(const char *s1, const char *s2)
{
    while (*s1)
    {
        if (contains(s2, *s1))
            return ((char *)s1);
        s1++;
    }
    return (NULL);
}

/* TEST A - Command-line arguments
#include <stdio.h>
int main(int argc, char **argv)
{
    char *p;
    if (argc == 3)
    {
        p = ft_strpbrk(argv[1], argv[2]);
        puts(p ? p : "NULL");
    }
    return (0);
}
*/

/* TEST B - Fixed inputs
#include <stdio.h>
int main(void)
{
    char *p = ft_strpbrk("abcd", "dx");
    puts(p ? p : "NULL");
    return (0);
}
*/
