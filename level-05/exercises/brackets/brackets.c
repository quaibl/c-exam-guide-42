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

static int valid(char *s)
{
    int top = 0;
    int i = 0;
    char c;

    /* Reuse the already-read part of the writable argument. */
    while (s[i])
    {
        c = s[i];
        if (opening(c))
        {
            s[top] = c;
            top++;
        }
        else if (closing(c))
        {
            if (!top || !match(s[top - 1], c))
                return (0);
            top--;
        }
        i++;
    }
    return (top == 0);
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
