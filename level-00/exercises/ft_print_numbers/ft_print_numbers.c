#include <unistd.h>

void ft_print_numbers(void)
{
    char c;

    c = '0';
    while (c <= '9')
    {
        write(1, &c, 1);
        c++;
    }
}

/* TEST A - Command-line argument (use ./test go)
int main(int argc, char **argv)
{
    if (argc == 2 && argv[1][0])
        ft_print_numbers();
    return (0);
}
*/

/* TEST B - No arguments (use ./test)
int main(void)
{
    ft_print_numbers();
    return (0);
}
*/
