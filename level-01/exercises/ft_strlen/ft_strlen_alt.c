int ft_strlen(char *str)
{
    int len;

    len = 0;
    while (*str)
    {
        len++;
        str++;
    }
    return (len);
}


/* TEST A - Command-line arguments
#include <stdio.h>
int main(int argc, char **argv)
{
    if (argc == 2)
        printf("%d\n", ft_strlen(argv[1]));
    return (0);
}
*/

/* TEST B - Fixed inputs
#include <stdio.h>
int main(void)
{
    printf("%d\n", ft_strlen("Hello"));
    printf("%d\n", ft_strlen(""));
    return (0);
}
*/
