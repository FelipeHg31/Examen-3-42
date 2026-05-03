#include <math.h>
#include <stdio.h>
#include <stdlib.h>

#define MAX_CITIES 11

typedef struct city
{
    float x;
    float y;
} t_city;

int n;
t_city cities[MAX_CITIES];
float   dists[MAX_CITIES][MAX_CITIES];
int path[MAX_CITIES];
int visited[MAX_CITIES];
float shortest = 1e9;

float ft_get_distance(t_city a, t_city b)
{
    float x;
    float y;

    x = (float)fabs(a.x - b.x);
    y = (float)fabs(a.y - b.y);
    return(sqrtf(x * x + y * y));
}

void ft_find(int k, float dist)
{
    float new_dist;
    int i;

    if (k == n)
    {
        dist += dists[path[k - 1]][path[0]];
        if (dist < shortest)
            shortest = dist;
        return ;
    }
    i = 0;
    while (i < n)
    {
        if(!visited[i])
        {
            new_dist = dist;
            if (k > 0)
                new_dist += dists[path[k - 1]][i];
            path[k] = i;
            visited[i] = 1;
            ft_find(k + 1, new_dist);
            visited[i] = 0;
        }
        i++;
    }
}

int main(void)
{
    int i;
    int j;

    n = 0;
    while (n < MAX_CITIES && fscanf(stdin, "%f, %f\n", &cities[n].x, &cities[n].y) == 2)
        n++;
    i = 0;
    while (i < n)
    {
        j = 0;
        while (j < n)
        {
            dists[i][j] = ft_get_distance(cities[i], cities[j]);
            j++;
        }
    i++;
    }
    ft_find(0, 0.0);
    fprintf(stdout, "%.2f\n", shortest);
    return (0);
}