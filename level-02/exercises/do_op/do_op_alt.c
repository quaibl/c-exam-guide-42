#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

static void calculate(int a, char op, int b)
{
    if (op == '+')
        printf("%d", a + b);
    else if (op == '-')
        printf("%d", a - b);
    else if (op == '*')
        printf("%d", a * b);
    else if (op == '/' && b != 0)
        printf("%d", a / b);
    else if (op == '%' && b != 0)
        printf("%d", a % b);
}

int main(int argc, char **argv)
{
    if (argc == 4)
        calculate(atoi(argv[1]), argv[2][0], atoi(argv[3]));
    printf("\n");
    return (0);
}
