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
        if (!blank(*s))
        {
            n++;
            while (*s && !blank(*s))
                s++;
        }
        else
            s++;
    }
    return (n);
}

static char *word_copy(char *s, int len)
{
    char *word = malloc(len + 1);
    int i = 0;

    if (!word)
        return (NULL);
    while (i < len)
    {
        word[i] = s[i];
        i++;
    }
    word[i] = '\0';
    return (word);
}

char **ft_split(char *str)
{
    char **out = malloc((count_words(str) + 1) * sizeof(*out));
    char *start;
    int i = 0;

    if (!out)
        return (NULL);
    while (*str)
    {
        while (blank(*str))
            str++;
        if (!*str)
            break;
        start = str;
        while (*str && !blank(*str))
            str++;
        out[i] = word_copy(start, str - start);
        if (!out[i])
            return (NULL);
        i++;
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
