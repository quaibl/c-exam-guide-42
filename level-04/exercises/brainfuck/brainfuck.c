#include <unistd.h>

static int jump(char *s, int i, int dir)
{
    int depth = 1;

    while (depth)
    {
        i += dir;
        if (s[i] == (dir == 1 ? '[' : ']'))
            depth++;
        else if (s[i] == (dir == 1 ? ']' : '['))
            depth--;
    }
    return (i);
}

int main(int argc, char **argv)
{
    unsigned char tape[2048] = {0};
    int p = 0;
    int i = 0;
    char c;

    if (argc == 2)
    {
        while (argv[1][i])
        {
            c = argv[1][i];
            if (c == '>') p++;
            else if (c == '<') p--;
            else if (c == '+') tape[p]++;
            else if (c == '-') tape[p]--;
            else if (c == '.') write(1, &tape[p], 1);
            else if (c == '[' && tape[p] == 0)
                i = jump(argv[1], i, 1);
            else if (c == ']' && tape[p] != 0)
                i = jump(argv[1], i, -1);
            if (p < 0 || p >= 2048)
                break;
            i++;
        }
    }
    else
        write(1, "\n", 1);
    return (0);
}
