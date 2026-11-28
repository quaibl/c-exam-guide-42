int ft_strcmp(char *s1, char *s2)
{
    while (*s1 && *s1 == *s2)
    {
        s1++;
        s2++;
    }
    return ((unsigned char)*s1 - (unsigned char)*s2);
}

/* TEST A - Command-line arguments
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc == 3)
        printf("%d\n", ft_strcmp(argv[1], argv[2]));
    return (0);
}
*/

/* TEST B - Fixed inputs
#include <stdio.h>

int main(void)
{
    printf("%d\n", ft_strcmp("cat", "car"));
    return (0);
}
*/
