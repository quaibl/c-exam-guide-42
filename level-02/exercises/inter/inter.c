#include <unistd.h>

int main(int argc, char **argv)
{
    int present[256] = {0};
    int i = 0;
    int j = 0;
    unsigned char c;

    if (argc == 3)
    {
        while (argv[2][j])
        {
            present[(unsigned char)argv[2][j]] = 1;
            j++;
        }
        while (argv[1][i])
        {
            c = (unsigned char)argv[1][i];
            i++;
            if (present[c])
            {
                write(1, &c, 1);
                present[c] = 0;
            }
        }
    }
    write(1, "\n", 1);
    return (0);
}
