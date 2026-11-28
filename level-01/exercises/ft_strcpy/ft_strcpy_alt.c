char *ft_strcpy(char *s1, char *s2)
{
    char *start;

    start = s1;
    while (*s2)
    {
        *s1 = *s2;
        s1++;
        s2++;
    }
    *s1 = '\0';
    return (start);
}


/* TEST A - Command-line arguments
#include <stdio.h>
#include <string.h>
int main(int argc, char **argv)
{
    char dest[1024];

    if (argc == 2 && strlen(argv[1]) < 1024)
        printf("%s\n", ft_strcpy(dest, argv[1]));
    return (0);
}
*/

/* TEST B - Fixed inputs
#include <stdio.h>
int main(void)
{
    char dest[16];

    printf("%s\n", ft_strcpy(dest, "Hi"));
    return (0);
}
*/
