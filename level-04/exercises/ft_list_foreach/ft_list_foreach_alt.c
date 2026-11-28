#include "ft_list.h"

void ft_list_foreach(t_list *begin_list, void (*f)(void *))
{
    if (!begin_list)
        return;
    f(begin_list->data);
    ft_list_foreach(begin_list->next, f);
}

/* TEST A - Command-line arguments
#include <stdio.h>
#include <stdlib.h>

static void show(void *data)
{
    puts((char *)data);
}

int main(int argc, char **argv)
{
    if (argc == 3)
    {
        t_list b = {NULL, argv[2]};
        t_list a = {&b, argv[1]};
        ft_list_foreach(&a, show);
    }
    return (0);
}
*/

/* TEST B - Fixed inputs
#include <stdio.h>
#include <stdlib.h>

static void show(void *data)
{
    puts((char *)data);
}

int main(void)
{
    t_list b = {NULL, "B"};
    t_list a = {&b, "A"};
    ft_list_foreach(&a, show);
    return (0);
}
*/
