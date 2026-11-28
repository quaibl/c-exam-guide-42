#include <unistd.h>

int main(int argc, char **argv)
{
    int i;
    int count;
    char c;

    i = 0;
    if (argc == 2)
    {
        while (argv[1][i])
        {
            c = argv[1][i];
            count = 1;
            if (c >= 'a' && c <= 'z')
                count = c - 'a' + 1;
            else if (c >= 'A' && c <= 'Z')
                count = c - 'A' + 1;
            while (count > 0)
            {
                write(1, &c, 1);
                count--;
            }
            i++;
        }
    }
    write(1, "\n", 1);
    return (0);
}
