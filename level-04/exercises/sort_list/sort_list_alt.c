#include "list.h"

t_list *sort_list(t_list *lst, int (*cmp)(int, int))
{
    t_list *a = lst;
    t_list *b;
    int tmp;

    while (a)
    {
        b = a->next;
        while (b)
        {
            if (!cmp(a->data, b->data))
            {
                tmp = a->data;
                a->data = b->data;
                b->data = tmp;
            }
            b = b->next;
        }
        a = a->next;
    }
    return (lst);
}

/* TEST A - Command-line arguments
#include <stdio.h>
#include <stdlib.h>

static int ascending(int a, int b)
{
    return (a <= b);
}

int main(int argc, char **argv)
{
    if (argc == 4)
    {
        t_list c = {NULL, atoi(argv[3])};
        t_list b = {&c, atoi(argv[2])};
        t_list a = {&b, atoi(argv[1])};
        sort_list(&a, ascending);
        printf("%d %d %d\n", a.data, b.data, c.data);
    }
    return (0);
}
*/

/* TEST B - Fixed inputs
#include <stdio.h>
#include <stdlib.h>

static int ascending(int a, int b)
{
    return (a <= b);
}

int main(void)
{
    t_list c = {NULL, 2};
    t_list b = {&c, 1};
    t_list a = {&b, 3};
    sort_list(&a, ascending);
    printf("%d %d %d\n", a.data, b.data, c.data);
    return (0);
}
*/
