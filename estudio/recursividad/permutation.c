#include <unistd.h>

int ft_strlen(char *str)
{
    int i;

    i = 0;
    while (str[i])
        i++;
    return (i);
}

void ft_swap(char *a, char *b)
{
    char t;
    
    t = *a;
    *a = *b;
    *b = t;
}

void ft_write_str(char *str)
{
    int i;

    i = 0;
    while (str[i])
        write(1, &str[i++], 1);
    write(1, "\n", 1);
}

void ft_sort_items(char *str, int len)
{
    int i;
    int j;

    i = 0;
    while (i < len - 1)
    {
        j = 0;
        while (j < len - i - 1)
        {
            if (str[j] > str[j + 1])
                ft_swap(&str[j], &str[j + 1]);
            j++;    
        }
        i++;
    }
}

int ft_next_permutation(char *str, int len)
{
    int i;
    int j;
    int left;
    int right;

    i = len - 2;
    while (str[i] && str[i] >= str[i + 1])
        i--;
    if (i < 0)
        return (0);
    j = len - 1;
    while (str[j] && str[j] <= str[i])
        j--;
    ft_swap(&str[i], &str[j]);
    left = i + 1;
    right = len - 1;
    while (left < right)
    {
        ft_swap(&str[left], &str[right]);
        left++;
        right--;
    }
    return (1);
}

int main(int ac, char **ag)
{
    int len;

    len = ft_strlen(ag[1]);
    if (ac != 2)
        return (1);
    ft_sort_items(ag[1], len);
    ft_write_str(ag[1]);
    while (ft_next_permutation(ag[1], len))
        ft_write_str(ag[1]);
    return (0);
}