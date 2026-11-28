#include <stdlib.h>

static int blank(char c)
{
    return (c == ' ' || c == '\t' || c == '\n');
}
static int count_words(char *s)
{
    int n = 0;

    while (*s)
    {
        while (blank(*s))
            s++;
        if (*s)
            n++;
        while (*s && !blank(*s))
            s++;
    }
    return (n);
}

char **ft_split(char *str)
{
    char **out = malloc((count_words(str) + 1) * sizeof(*out));
    int i = 0;
    int len;
    int j;

    if (!out)
        return (NULL);
    while (*str)
    {
        while (blank(*str))
            str++;
        if (!*str)
            break;
        len = 0;
        while (str[len] && !blank(str[len]))
            len++;
        out[i] = malloc(len + 1);
        if (!out[i])
            return (NULL);
        j = 0;
        while (j < len)
        {
            out[i][j] = str[j];
            j++;
        }
        out[i][j] = '\0';
        i++;
        str += len;
    }
    out[i] = NULL;
    return (out);
}

/* TEST A - Command-line arguments
#include <stdio.h>
#include <stdlib.h>

static void show(char **words)
{
    int i = 0;

    if (!words)
        return;
    while (words[i])
    {
        printf("[%s]\n", words[i]);
        free(words[i++]);
    }
    free(words);
}

int main(int argc, char **argv)
{
    if (argc == 2)
    {
        show(ft_split(argv[1]));
    }
    return (0);
}
*/

/* TEST B - Fixed inputs
#include <stdio.h>
#include <stdlib.h>

static void show(char **words)
{
    int i = 0;

    if (!words)
        return;
    while (words[i])
    {
        printf("[%s]\n", words[i]);
        free(words[i++]);
    }
    free(words);
}

int main(void)
{
    show(ft_split(" a  bc "));
    return (0);
}
*/
