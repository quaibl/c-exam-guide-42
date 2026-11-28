#include <unistd.h>

static int opening(char c)
{
    return (c == '(' || c == '[' || c == '{');
}

static int closing(char c)
{
    return (c == ')' || c == ']' || c == '}');
}

static int match(char a, char b)
{
    return ((a == '(' && b == ')') || (a == '[' && b == ']')
        || (a == '{' && b == '}'));
}

/* Consume one nested group; expected = 0 at the root. */
static int group(char **s, char expected)
{
    char c;

    while (**s)
    {
        c = **s;
        (*s)++;
        if (opening(c))
        {
            if (!group(s, c))
                return (0);
        }
        else if (closing(c))
            return (expected && match(expected, c));
    }
    return (expected == 0);
}

static int valid(char *s)
{
    return (group(&s, 0));
}

int main(int argc, char **argv)
{
    int i = 1;

    while (i < argc)
    {
        if (valid(argv[i]))
            write(1, "OK\n", 3);
        else
            write(1, "Error\n", 6);
        i++;
    }
    if (argc == 1)
        write(1, "\n", 1);
    return (0);
}
