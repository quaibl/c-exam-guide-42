#include <unistd.h>

static void expand(char *s, int n, int l, int r, int *pos, int *best)
{
    int len;

    while (l >= 0 && r < n && s[l] == s[r])
    {
        len = r - l + 1;
        if (len > *best || (len == *best && l > *pos))
        {
            *best = len;
            *pos = l;
        }
        l--;
        r++;
    }
}

int main(int argc, char **argv)
{
    int n = 0;
    int i = 0;
    int pos = 0;
    int best = 0;

    if (argc == 2)
    {
        while (argv[1][n]) n++;
        while (i < n)
        {
            expand(argv[1], n, i, i, &pos, &best);
            expand(argv[1], n, i, i + 1, &pos, &best);
            i++;
        }
        write(1, argv[1] + pos, best);
    }
    write(1, "\n", 1);
    return (0);
}
