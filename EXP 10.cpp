#include <stdio.h>
int main()
{
    int n,m,a[10][10]={0},i,j,k,u,v;
    printf("Enter states and transitions: ");
    scanf("%d%d",&n,&m);
    for(i=0;i<m;i++)
    {
        scanf("%d%d",&u,&v);
        a[u][v]=1;
    }
    for(i=0;i<n;i++) a[i][i]=1;
    for(k=0;k<n;k++)
      for(i=0;i<n;i++)
        for(j=0;j<n;j++)
          a[i][j]=a[i][j]||(a[i][k]&&a[k][j]);
    for(i=0;i<n;i++)
    {
        printf("E-Closure(q%d): ",i);
        for(j=0;j<n;j++)
            if(a[i][j]) printf("q%d ",j);
        printf("\n");
    }
    return 0;
}