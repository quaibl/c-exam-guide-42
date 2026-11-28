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

int main(int argc, char **argv)
{
    char *s;
    char *start;
    char saved;
    long long *stack;
    long long result;
    int len = 0;
    int top = 0;
    int ok = 1;

    if (argc != 2) { printf("Error\n"); return (0); }
    s = argv[1];
    while (s[len]) len++;
    stack = malloc((len + 1) * sizeof(*stack));
    if (!stack) { printf("Error\n"); return (0); }
    while (*s && ok)
    {
        while (*s == ' ') s++;
        if (!*s) break;
        start = s;
        while (*s && *s != ' ') s++;
        saved = *s;
        *s = '\0';
        if (op(*start) && !start[1])
        {
            if (top < 2) ok = 0;
            else if (calculate(stack[top - 2], stack[top - 1], *start, &result))
            {
                top--;
                stack[top - 1] = result;
            }
            else ok = 0;
        }
        else if (number(start, &result))
        {
            stack[top] = result;
            top++;
        }
        else ok = 0;
        *s = saved;
    }
    if (ok && top == 1) printf("%lld\n", stack[0]);
    else printf("Error\n");
    free(stack);
    return (0);
}
