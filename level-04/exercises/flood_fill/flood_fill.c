#include "flood_fill.h"

static void fill(char **tab, t_point size, int x, int y, char target)
{
    if (x < 0 || y < 0 || x >= size.x || y >= size.y)
        return;
    if (tab[y][x] != target || tab[y][x] == 'F')
        return;
    tab[y][x] = 'F';
    fill(tab, size, x + 1, y, target);
    fill(tab, size, x - 1, y, target);
    fill(tab, size, x, y + 1, target);
    fill(tab, size, x, y - 1, target);
}

void flood_fill(char **tab, t_point size, t_point begin)
{
    if (begin.x < 0 || begin.y < 0 || begin.x >= size.x
        || begin.y >= size.y)
        return;
    fill(tab, size, begin.x, begin.y, tab[begin.y][begin.x]);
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
