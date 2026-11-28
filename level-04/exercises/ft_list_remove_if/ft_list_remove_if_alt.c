#include <stdlib.h>
#include "ft_list.h"

void ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)())
{
    t_list *node;

    if (!begin_list || !*begin_list)
        return;
    node = *begin_list;
    if (cmp(node->data, data_ref) == 0)
    {
        *begin_list = node->next;
        free(node);
        ft_list_remove_if(begin_list, data_ref, cmp);
    }
    else
        ft_list_remove_if(&node->next, data_ref, cmp);
}

/* TEST A - Command-line arguments
#include <stdio.h>
#include <stdlib.h>

static int equal(void *a, void *b)
{
    return (*(int *)a != *(int *)b);
}

static void run(int x, int y, int z)
{
    t_list *a = malloc(sizeof(*a));
    t_list *b = malloc(sizeof(*b));
    t_list *head;

    if (!a || !b) { free(a); free(b); return; }
    a->data = &x; a->next = b;
    b->data = &y; b->next = NULL;
    head = a;
    ft_list_remove_if(&head, &z, equal);
    while (head)
    {
        a = head;
        printf("%d ", *(int *)a->data);
        head = a->next;
        free(a);
    }
    puts("");
}

int main(int argc, char **argv)
{
    if (argc == 4)
    {
        run(atoi(argv[1]), atoi(argv[2]), atoi(argv[3]));
    }
    return (0);
}
*/

/* TEST B - Fixed inputs
#include <stdio.h>
#include <stdlib.h>

static int equal(void *a, void *b)
{
    return (*(int *)a != *(int *)b);
}

static void run(int x, int y, int z)
{
    t_list *a = malloc(sizeof(*a));
    t_list *b = malloc(sizeof(*b));
    t_list *head;

    if (!a || !b) { free(a); free(b); return; }
    a->data = &x; a->next = b;
    b->data = &y; b->next = NULL;
    head = a;
    ft_list_remove_if(&head, &z, equal);
    while (head)
    {
        a = head;
        printf("%d ", *(int *)a->data);
        head = a->next;
        free(a);
    }
    puts("");
}

int main(void)
{
    run(1, 2, 1);
    return (0);
}
*/
