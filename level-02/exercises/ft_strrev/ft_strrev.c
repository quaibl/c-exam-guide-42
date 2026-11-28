char *ft_strrev(char *str)
{
    int i = 0;
    int j = 0;
    char tmp;

    while (str[j])
        j++;
    j--;
    while (i < j)
    {
        tmp = str[i];
        str[i] = str[j];
        str[j] = tmp;
        i++;
        j--;
    }
    return (str);
}

/* TEST A - Command-line arguments
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc == 2)
        printf("%s\n", ft_strrev(argv[1]));
    return (0);
}
*/

/* TEST B - Fixed inputs
#include <stdio.h>

int main(void)
{
    char s[] = "abcd";

    printf("%s\n", ft_strrev(s));
    return (0);
}
*/
