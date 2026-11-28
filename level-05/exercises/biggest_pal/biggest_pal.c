#include <unistd.h>

static int palindrome(char *s, int a, int b)
{
    while (a < b)
    {
        if (s[a] != s[b])
            return (0);
        a++;
        b--;
    }
    return (1);
}

int main(int argc, char **argv)
{
    int n = 0;
    int start = 0;
    int best = 0;
    int i;
    int j;

    if (argc == 2)
    {
        while (argv[1][n]) n++;
        i = 0;
        while (i < n)
        {
            j = i + best - 1;
            if (j < i) j = i;
            while (j < n)
            {
                if (palindrome(argv[1], i, j))
                {
                    best = j - i + 1;
                    start = i;
                }
                j++;
            }
            i++;
        }
        write(1, argv[1] + start, best);
    }
    write(1, "\n", 1);
    return (0);
}
