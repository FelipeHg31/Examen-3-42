#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>

char *get_next_line(int fd)
{
    char *buffer = malloc(9999);
    char c;
    int r;
    int i;

    i = 0;
    if (fd < 0)
        return (NULL);
    while (r = read(fd, &c, 1) > 0)
    {
        buffer[i] = c;
        i++;
        if (c == '\n')
            break;
    }
    if (i == 0 || r < 0)
    {
        free (buffer);
        return (NULL);
    }
    buffer[i] = '\0';
    return (buffer);
}