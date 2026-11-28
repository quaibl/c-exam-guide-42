char *ft_strcpy(char *s1, char *s2)
{
    int i;

    i = 0;
    while (s2[i])
    {
        s1[i] = s2[i];
        i++;
    }
    s1[i] = '\0';
    return (s1);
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
