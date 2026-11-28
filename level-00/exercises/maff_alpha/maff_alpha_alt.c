#include <unistd.h>

static void print_alphabet(void)
{
    char c;
    char out;
    int i;

    c = 'a';
    i = 0;
    while (c <= 'z')
    {
        out = c;
        if (i % 2 == 1)
            out = c - 'a' + 'A';
        write(1, &out, 1);
        c++;
        i++;
    }
}

int main(void)
{
    print_alphabet();
    write(1, "\n", 1);
    return (0);
}
