#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

int ft_strlen(char *str)
{
    int i;
 
    i = 0;
    while (str[i])
        i++;
    return (i);
}

void ft_print_ast(int len)
{
    int i;
    i = -1;
    while (++i < len)
        write(1, "*", 1);
}

int ft_strcmp(char *str, char *exp, int i)
{
    int j;
    int len;

    len = ft_strlen(exp);
   
    j = 0;
    while (str[i + j] && exp[j] && str[i + j] == exp[j])
        j++;
    if (j == len)
        return (1);
    return (0);
}

char *get_next_line()
{
    int r;
    int i;
    char line[9000];
    char c;
    char *new;

    i = 0;
    while(1)
    {
        r = read(0, &c, 1);
        if (r <= 0)
            break ;
        line[i] = c;
        if (line[i] == '\n')
            break ;
        i++;
    }
    line[i] = '\0';
    i = 0;
    if (r < 0)
        return (write(2, "Error: read", 12), NULL);
    new = malloc(ft_strlen(line) + 1);
    if (!new)
        return (write(2, "Error: malloc", 14), NULL);
    while (line[i])
    {
        new[i] = line[i];
        i++;
    }
    new[i] = '\0';
    return (new);
}

int main(int ac, char **ag)
{
    char *line;
    int i;
    int len;

    if (ac != 2)
        return (1);
    line = get_next_line();
    i = 0;
    len = ft_strlen(ag[1]);
    if (!line)
        return (1);
    while (line[i])
    {
        if (ft_strcmp(line, ag[1], i))
        {
            ft_print_ast(len);
            i = i + len - 1;
        }
        else
            write(1, &line[i], 1);
        i++;
    }
    return(0);
}

