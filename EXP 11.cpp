#include <stdio.h>

int main()
{
    int n, e, i, j, a, b;
    int t[10][10] = {0};
    int c[10][10] = {0};

    printf("Enter number of states: ");
    scanf("%d", &n);

    printf("Enter number of epsilon transitions: ");
    scanf("%d", &e);

    for(i = 0; i < e; i++)
    {
        scanf("%d%d", &a, &b);
        t[a][b] = 1;
    }

    for(i = 0; i < n; i++)
    {
        c[i][i] = 1;

        for(j = 0; j < n; j++)
        {
            if(t[i][j])
                c[i][j] = 1;
        }
    }

    for(int k = 0; k < n; k++)
        for(i = 0; i < n; i++)
            for(j = 0; j < n; j++)
                if(c[i][k] && c[k][j])
                    c[i][j] = 1;

    for(i = 0; i < n; i++)
    {
        printf("Closure(q%d) = ", i);

        for(j = 0; j < n; j++)
            if(c[i][j])
                printf("q%d ", j);

        printf("\n");
    }

    return 0;
}