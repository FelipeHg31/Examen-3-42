#include "get_next_line.h"

int ft_strlen(char *str)
{
    int i;

    i = 0;
    while (str[i])
        i++;
    return(i);
}
char *ft_strdup(char *str)
{
    int i;
    int len;
    char *new;

    i = 0;
    len = ft_strlen(str);
    new = malloc(len + 1);
    if (!new)
        return (NULL);
    while (str[i])
    {
        new[i] = str[i];
        i++;
    }
    new[i] = '\0';
    return (new);
}
char *get_next_line (int fd)
{
    static char buffer[BUFFER_SIZE + 1];
    char line[9000];
    static int b_pos;
    static int b_read;
    int i;

    i = 0;
    if (fd < 0 || BUFFER_SIZE <= 0)
        return (NULL);
    while (1)
    {
        if (b_pos >= b_read)
        {
            b_read = read(fd, buffer, BUFFER_SIZE);
            b_pos = 0;
            if (b_read <= 0)
                break ;
            buffer[b_read] = '\0';
        }
        line[i++] = buffer[b_pos++];
        if (buffer[b_pos - 1] == '\n')
            break;
    }
    line[i] = '\0';
    if (i == 0 || b_read < 0)
        return (NULL);
    return (ft_strdup(line));
}