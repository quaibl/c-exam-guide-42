#include <stdio.h>
#include <stdlib.h>

static int op(char c)
{
    return (c == '+' || c == '-' || c == '*' || c == '/' || c == '%');
}

static int number(char *s, long long *out)
{
    long long n = 0;
    int sign = 1;

    if (*s == '-' || *s == '+')
    {
        if (*s == '-') sign = -1;
        s++;
    }
    if (*s < '0' || *s > '9') return (0);
    while (*s >= '0' && *s <= '9')
    {
        n = n * 10 + *s - '0';
        s++;
        if (n > 2147483647LL + (sign < 0)) return (0);
    }
    if (*s) return (0);
    *out = sign * n;
    return (1);
}

static int calculate(long long a, long long b, char c, long long *out)
{
    if ((c == '/' || c == '%') && b == 0) return (0);
    if (c == '+')
        *out = a + b;
    else if (c == '-')
        *out = a - b;
    else if (c == '*')
        *out = a * b;
    else if (c == '/')
        *out = a / b;
    else
        *out = a % b;
    return (*out >= -2147483648LL && *out <= 2147483647LL);
}

static int token(char *s, long long *stack, int *top)
{
    long long result;

    if (op(*s) && !s[1])
    {
        if (*top < 2 || !calculate(stack[*top - 2], stack[*top - 1],
                *s, &result)) return (0);
        (*top)--;
        stack[*top - 1] = result;
    }
    else
    {
        if (!number(s, &result)) return (0);
        stack[*top] = result;
        (*top)++;
    }
    return (1);
}

static int evaluate(char *s, long long *out)
{
    long long *stack;
    int len = 0;
    int top = 0;
    char *start;
    char saved;
    int ok = 1;

    while (s[len]) len++;
    stack = malloc((len + 1) * sizeof(*stack));
    if (!stack)
        return (0);
    while (*s && ok)
    {
        while (*s == ' ') s++;
        if (!*s) break;
        start = s;
        while (*s && *s != ' ') s++;
        saved = *s;
        *s = '\0';
        ok = token(start, stack, &top);
        *s = saved;
    }
    if (ok && top == 1)
        *out = stack[0];
    else
        ok = 0;
    free(stack);
    return (ok);
}

int main(int argc, char **argv)
{
    long long result;

    if (argc == 2 && evaluate(argv[1], &result))
        printf("%lld\n", result);
    else
        printf("Error\n");
    return (0);
}
