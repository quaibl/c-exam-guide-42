#include <unistd.h>

static int piece(char c)
{
    return (c == 'K' || c == 'P' || c == 'B'
        || c == 'R' || c == 'Q');
}

static int attack(char **b, int n, int x, int y, int dx, int dy)
{
    char c = b[y][x];
    int distance = 1;
    char target;

    if (c == 'P' && (!dx || dy != -1))
        return (0);
    if (c == 'B' && (!dx || !dy))
        return (0);
    if (c == 'R' && dx && dy)
        return (0);
    while (x + dx * distance >= 0 && x + dx * distance < n
        && y + dy * distance >= 0 && y + dy * distance < n)
    {
        target = b[y + dy * distance][x + dx * distance];
        if (piece(target))
            return (target == 'K');
        if (c == 'P')
            break;
        distance++;
    }
    return (0);
}

static int check_piece(char **b, int n, int x, int y)
{
    int dx = -1;
    int dy;
    char c = b[y][x];

    if (!piece(c) || c == 'K')
        return (0);
    while (dx <= 1)
    {
        dy = -1;
        while (dy <= 1)
        {
            if ((dx || dy) && attack(b, n, x, y, dx, dy))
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
    int x;
    int y = 0;

    while (y < n)
    {
        x = 0;
        while (x < n)
        {
            if (check_piece(argv + 1, n, x, y))
            {
                write(1, "Success\n", 8);
                return (0);
            }
            x++;
        }
        y++;
    }
    if (n)
        write(1, "Fail\n", 5);
    else
        write(1, "\n", 1);
    return (0);
}
