#include <fcntl.h>
#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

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

	i = 0;
	while (i++ < len)
		printf("*");
}

void ft_strcmp_print(char *str, char *line)
{
	int i;
	int j;
	int len;

	len = ft_strlen(str);
	i = 0;
	while (line[i])
	{
		j = 0;
		while (line[i + j] == str[j])
			j++;
		if (j == len)
		{
			ft_print_ast(len);
			i = i + j - 1;
		}
		else
			printf("%c", line[i]);
		i++;
	}
}

int ft_get_line_cmp(char *str)
{
	int     i;
	int r;
	char    *buffer;
	char line[9000];

	i = 0;
	r = 1;
	buffer = malloc(2);
	if (!buffer)
	{
		write(2, "Error: malloc", 13);
	}
	while (r > 0)
	{
		r = read(0, buffer, 1);
		line[i] = buffer[0];
		i++;
	}
	line[i - 1] = '\0';
	ft_strcmp_print(str, line);
	return (0);
}

int main(int ac, char **ag)
{
	if (ac != 2)
		return (1);
	if (ft_get_line_cmp(ag[1]))
		return (1);
	return (0);
}