#include "flood_fill.h"

static void fill(char **tab, t_point size, t_point p, char target)
{
    int dx[] = {1, -1, 0, 0};
    int dy[] = {0, 0, 1, -1};
    int i = 0;
    t_point next;

    if (p.x < 0 || p.y < 0 || p.x >= size.x || p.y >= size.y)
        return;
    if (tab[p.y][p.x] != target || target == 'F')
        return;
    tab[p.y][p.x] = 'F';
    while (i < 4)
    {
        next.x = p.x + dx[i];
        next.y = p.y + dy[i];
        fill(tab, size, next, target);
        i++;
    }
}

void flood_fill(char **tab, t_point size, t_point begin)
{
    if (begin.x < 0 || begin.y < 0 || begin.x >= size.x
        || begin.y >= size.y)
        return;
    fill(tab, size, begin, tab[begin.y][begin.x]);
}

/* TEST A - Command-line arguments
#include <stdio.h>
#include <stdlib.h>


int main(int argc, char **argv)
{
    if (argc == 3)
    {
        char a[] = "111", b[] = "101", c[] = "111";
        char *tab[] = {a, b, c};
        t_point size = {3, 3}, p = {atoi(argv[1]), atoi(argv[2])};
        flood_fill(tab, size, p);
        puts(a); puts(b); puts(c);
    }
    return (0);
}
*/

/* TEST B - Fixed inputs
#include <stdio.h>
#include <stdlib.h>


int main(void)
{
    char a[] = "111", b[] = "101", c[] = "111";
    char *tab[] = {a, b, c};
    t_point size = {3, 3}, p = {0, 0};
    flood_fill(tab, size, p);
    puts(a); puts(b); puts(c);
    return (0);
}
*/
