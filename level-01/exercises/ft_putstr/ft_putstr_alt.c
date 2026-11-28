#include <unistd.h>

void ft_putstr(char *str)
{
    while (*str)
    {
        write(1, str, 1);
        str++;
    }
}


/* TEST A - Command-line arguments
int main(int argc, char **argv)
{
    if (argc == 2)
        ft_putstr(argv[1]);
    return (0);
}
*/

/* TEST B - Fixed inputs
int main(void)
{
    ft_putstr("Hello");
    return (0);
}
*/
