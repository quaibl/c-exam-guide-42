#include <stddef.h>

static int contains(const char *set, char c)
{
    while (*set)
    {
        if (*set == c)
            return (1);
        set++;
    }
    return (0);
}

size_t ft_strspn(const char *s, const char *accept)
{
    size_t i = 0;

    while (s[i] && contains(accept, s[i]))
        i++;
    return (i);
}

/* TEST A - Command-line arguments
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc == 3)
        printf("%zu\n", ft_strspn(argv[1], argv[2]));
    return (0);
}
*/

/* TEST B - Fixed inputs
#include <stdio.h>

int main(void)
{
    printf("%zu\n", ft_strspn("abc1", "abc"));
    return (0);
}
*/
