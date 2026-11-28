#include <unistd.h>

static int operator(char c)
{
    return (c == '>' || c == '<' || c == '+' || c == '-'
        || c == '.' || c == '[' || c == ']');
}

static int prepare(char *s, char *code, int *pair)
{
    int stack[4096];
    int top = 0;
    int n = 0;
    int j;

    while (*s)
    {
        if (operator(*s))
        {
            if (n >= 4096)
                return (0);
            code[n] = *s;
            if (*s == '[')
                stack[top++] = n;
            else if (*s == ']')
            {
                j = stack[--top];
                pair[n] = j;
                pair[j] = n;
            }
            n++;
        }
        s++;
    }
    return (n);
}

static void execute(char *code, int *pair, int n)
{
    unsigned char tape[2048] = {0};
    int p = 0;
    int i = 0;

    while (i < n && p >= 0 && p < 2048)
    {
        if (code[i] == '>') p++;
        else if (code[i] == '<') p--;
        else if (code[i] == '+') tape[p]++;
        else if (code[i] == '-') tape[p]--;
        else if (code[i] == '.') write(1, &tape[p], 1);
        else if (code[i] == '[' && !tape[p]) i = pair[i];
        else if (code[i] == ']' && tape[p]) i = pair[i];
        i++;
    }
}

int main(int argc, char **argv)
{
    char code[4096];
    int pair[4096];
    int n;

    if (argc == 2)
    {
        n = prepare(argv[1], code, pair);
        execute(code, pair, n);
    }
    else
        write(1, "\n", 1);
    return (0);
}
