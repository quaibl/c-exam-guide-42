#include <unistd.h>

static int piece(char c)
{
    return (c == 'K' || c == 'P' || c == 'B'
        || c == 'R' || c == 'Q');
}

static int ray(char **b, int n, int x, int y, int dx, int dy)
{
    char c;
    int step = 1;

    while (x + dx * step >= 0 && x + dx * step < n
        && y + dy * step >= 0 && y + dy * step < n)
    {
        c = b[y + dy * step][x + dx * step];
        if (piece(c))
        {
            if (c == 'Q')
                return (1);
            if (dx && dy)
                return (c == 'B' || (c == 'P' && dy == 1 && step == 1));
            return (c == 'R');
        }
        step++;
    }
    return (0);
}

static int check(char **b, int n, int x, int y)
{
    int dx = -1;
    int dy;

    while (dx <= 1)
    {
        dy = -1;
        while (dy <= 1)
        {
            if ((dx || dy) && ray(b, n, x, y, dx, dy))
                return (1);
            dy++;
        }
        dx++;
    }
    return (0);
}

int main(int argc, char **argv)
{
    int n = argc - 1;
    int y = 0;
    int x;

    if (n == 0)
        write(1, "\n", 1);
    else
    {
        while (y < n)
        {
            x = 0;
            while (x < n)
            {
                if (argv[y + 1][x] == 'K' && check(argv + 1, n, x, y))
                {
                    write(1, "Success\n", 8);
                    return (0);
                }
                x++;
            }
            y++;
        }
        write(1, "Fail\n", 5);
    }
    return (0);
}
