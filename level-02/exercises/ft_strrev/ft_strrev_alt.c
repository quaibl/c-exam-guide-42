char *ft_strrev(char *str)
{
    char *left = str;
    char *right = str;
    char tmp;

    while (*right)
        right++;
    while (left < right)
    {
        right--;
        if (left >= right)
            break;
        tmp = *left;
        *left = *right;
        *right = tmp;
        left++;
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
