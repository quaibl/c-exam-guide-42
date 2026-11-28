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
    int len = 0;
    int top = 0;
    int i = 0;

    while (s[len])
        len++;
    char stack[len + 1];
    while (s[i])
    {
        if (opening(s[i]))
            stack[top++] = s[i];
        else if (closing(s[i]))
        {
            if (!top || !match(stack[top - 1], s[i]))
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
