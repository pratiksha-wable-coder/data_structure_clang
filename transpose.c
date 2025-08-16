#include<stdio.h>
int main()
{
    int i,j,r,c;
    printf("enter the matrix size");
    scanf("%d%d",&r,&c);
    int a[r][c],t[r][c];
    printf("enter the elements");
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
    {
    
    scanf("%d",&a[i][j]);
    }
    }
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            t[i][j]=a[j][i];
            printf("%d\t",t[i][j]);
                printf("\n");
        }
    }
        return 0;

}