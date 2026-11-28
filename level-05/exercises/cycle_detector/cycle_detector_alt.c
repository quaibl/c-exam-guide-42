#include "list.h"

/* Compare the current node with all previously visited positions. */
int cycle_detector(const t_list *list)
{
    const t_list *current = list;
    const t_list *previous;
    unsigned long count = 0;
    unsigned long i;

    while (current)
    {
        previous = list;
        i = 0;
        while (i < count)
        {
            if (previous == current)
                return (1);
            previous = previous->next;
            i++;
        }
        count++;
        current = current->next;
    }
    return (0);
}

/* TEST A - Command-line arguments
#include <stdio.h>
#include <stdlib.h>

static int run(int mode)
{
    t_list b = {2, NULL};
    t_list a = {1, &b};

    if (mode == 2) return (cycle_detector(NULL));
    if (mode == 1) b.next = &a;
    if (mode == 3) a.next = &a;
    return (cycle_detector(&a));
}

int main(int argc, char **argv)
{
    if (argc == 2)
    {
        printf("%d\n", run(atoi(argv[1])));
    }
    return (0);
}
*/

/* TEST B - Fixed inputs
#include <stdio.h>
#include <stdlib.h>

static int run(int mode)
{
    t_list b = {2, NULL};
    t_list a = {1, &b};

    if (mode == 2) return (cycle_detector(NULL));
    if (mode == 1) b.next = &a;
    if (mode == 3) a.next = &a;
    return (cycle_detector(&a));
}

int main(void)
{
    printf("%d\n", run(1));
    return (0);
}
*/
