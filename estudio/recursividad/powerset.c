#include <stdlib.h>
#include <stdio.h>

int ft_no_doubles(int ac, char **ag, int *arr)
{
    int i;
    int j;
    int n;

    i = 0;
    n = 0;
    while (i < ac - 2)
    {
        j = 0;
        while (j < i)
        {
            if (atoi(ag[i + 2]) == atoi(ag[j + 2]))
                break ;
            j++;
        }
        if (i == j)
        {
            arr[n] = atoi(ag[i + 2]);
            n++;
        }
        i++;
    }
    return (n);
}

void ft_print(const int *comb, int len)
{
    int i;

    i = 0;
    while (i < len)
    {
        printf("%d", comb[i]);
        if (i < len - 1)
            printf (" ");
        i++;
    }
    printf ("\n");
}

void  ft_backtrack(const int *arr, int n, int index, int target, int sum, int *comb, int comb_len)
{
    if (sum == target)
        ft_print(comb, comb_len);
    while (index < n)
    {
        comb[comb_len] = arr[index];
        ft_backtrack(arr, n, index + 1, target, sum + arr[index], comb, comb_len + 1);
        index++;
    }
}

int main(int ac, char **ag)
{
    int *comb;
    int *arr;
    int target;
    int n;

    if (ac < 3)
        return (1);
    target = atoi(ag[1]);
    arr = (int *) calloc(sizeof(int), (ac - 2));
    if (!arr)
        return (1);
    n = ft_no_doubles(ac, ag, arr);
    comb = (int *) calloc(sizeof(int), n);
    if (!comb)
    {
        free(arr);
        return (1);
    }
    ft_backtrack(arr, n, 0, target, 0, comb, 0);
    free(comb);
    free(arr);
    return (0);
}