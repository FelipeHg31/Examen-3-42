#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

int ft_abs (int x)
{
    if (x < 0)
        x = x * -1;
    return (x);
}


void ft_print_solution (int *board, int n)
{
    int i;

    i = -1;
    while (++i < n)
    {
        printf("%d", board[i]);
        if (i != n - 1)
            printf(" ");
    }
    printf("\n");
}

int ft_is_valid(int *board, int row, int col)
{
    int i;

    i = -1;
    while(++i < col)
    {
        if (board[i] == row)
            return (0);
        if (ft_abs(board[i] - row) == col - i)
            return (0);
    }
    return (1);
}

void ft_solve(int *board, int col, int n)
{
    int row;

    if (col == n)
    {
        ft_print_solution(board, n);
        return ;
    }
    row = -1;
    while (++row < n)
    {
        if (ft_is_valid(board, row, col))
        {
            board[col] = row;
            ft_solve(board, col + 1, n);
        }
    }
}

int main(int ac, char **ag)
{
    int *board;
    int n;

    if (ac != 2)
        return (1);
    n = atoi(ag[1]);
    if (n <= 0)
        return (1);
    board = malloc(n * sizeof(int));
    if (!board)
        return (1);
    ft_solve(board, 0, n);
    printf("\n");
    free(board);
    return (0);
}