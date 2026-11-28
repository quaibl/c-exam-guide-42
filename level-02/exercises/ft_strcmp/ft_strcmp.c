int ft_strcmp(char *s1, char *s2)
{
    int i = 0;

    while (s1[i] && s1[i] == s2[i])
        i++;
    return ((unsigned char)s1[i] - (unsigned char)s2[i]);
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
