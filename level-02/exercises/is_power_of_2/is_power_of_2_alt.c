int is_power_of_2(unsigned int n)
{
    if (!n)
        return (0);
    while (n % 2 == 0)
        n /= 2;
    return (n == 1);
}

/* TEST A - Command-line arguments
#include <stdio.h>
#include <stdlib.h>
int main(int argc, char **argv)
{
    if (argc == 2)
        printf("%d\n", is_power_of_2((unsigned int)strtoul(argv[1], 0, 10)));
    return (0);
}
*/

/* TEST B - Fixed inputs
#include <stdio.h>
#include <stdlib.h>
int main(void)
{
    printf("%d\n", is_power_of_2(8));
    return (0);
}
*/
