#include "ft_list.h"

int ft_list_size(t_list *begin_list)
{
    int count = 0;

    while (begin_list)
    {
        count++;
        begin_list = begin_list->next;
    }
    return (count);
}

/* TEST A - Command-line arguments
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv)
{
    if (argc == 2)
    {
        t_list nodes[32];
        int n = atoi(argv[1]);
        if (n >= 0 && n <= 32)
        {
            for (int i = 0; i < n; i++)
            {
                nodes[i].data = NULL;
                nodes[i].next = i + 1 < n ? &nodes[i + 1] : NULL;
            }
            printf("%d\n", ft_list_size(n ? nodes : NULL));
        }
    }
    return (0);
}
*/

/* TEST B - Fixed inputs
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    t_list b = {NULL, NULL};
    t_list a = {&b, NULL};
    printf("%d\n", ft_list_size(&a));
    printf("%d\n", ft_list_size(NULL));
    return (0);
}
*/
