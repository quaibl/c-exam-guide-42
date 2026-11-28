#include <unistd.h>

int main(int argc, char **argv)
{
    int seen[256] = {0};
    int arg = 1;
    int i;
    unsigned char c;

    if (argc == 3)
    {
        while (arg <= 2)
        {
            i = 0;
            while (argv[arg][i])
            {
                c = (unsigned char)argv[arg][i];
                i++;
                if (!seen[c])
                {
                    write(1, &c, 1);
                    seen[c] = 1;
                }
            }
            arg++;
        }
    }
    write(1, "\n", 1);
    return (0);
}
