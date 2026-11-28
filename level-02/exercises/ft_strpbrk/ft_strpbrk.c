#include <stddef.h>

char *ft_strpbrk(const char *s1, const char *s2)
{
    size_t i = 0;
    size_t j;

    while (s1[i])
    {
        j = 0;
        while (s2[j])
        {
            if (s1[i] == s2[j])
                return ((char *)(s1 + i));
            j++;
        }
        i++;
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
