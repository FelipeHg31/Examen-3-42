#include <stdio.h>
#include <stdlib.h>

static int ft_count(char *str)
{
    int open;
    int closed;

    open = 0;
    closed = 0;
    while (*str)
    {
        if (*str == '(')
            open++;
        else if (*str == ')')
        {
            if (open > 0)
                open--;
            else
                closed++;
        }
        str++;
    }
    return (open + closed);
}

static void ft_print(char *str, char *buff, int to_remove, int index, int open, int close, int removed)
{
    if (!str[index])
    {
        if (close == open && to_remove == removed)
            printf("%s\n", buff);
        return ;
    }
    if (str[index] == '(' || str[index] == ')')
    {
        buff[index] = str[index];
        if (str[index] == '(')
            ft_print(str, buff, to_remove, index + 1, open + 1, close, removed);
        else if (open > close)
            ft_print(str, buff, to_remove, index + 1, open, close + 1, removed);
    }
    else
        ft_print(str, buff, to_remove, index + 1, open, close, removed);
    if (str[index] == '(' || str[index] == ')')
    {
        buff[index] = ' ';
        ft_print(str, buff, to_remove, index + 1, open, close, removed + 1);
    }
}

int main(int ac, char **ag)
{
    char *buff;
    int to_remove;
    int len;

    if (ac != 2)
        return (1);
    to_remove = ft_count(ag[1]);
    len = 0;
    while (ag[1][len])
        len++;
    buff = malloc(sizeof(char) * (len + 1));
    if (!buff)
        return (1);
    ft_print(ag[1], buff, to_remove, 0, 0, 0, 0);
    return (0);
}